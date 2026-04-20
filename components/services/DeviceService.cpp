#include "DeviceService.h"
#include "config.h"
#include "core/EventBus.h"
#include "esp_log.h"
#include <cstring>

static const char* TAG = "DeviceService";

// Forward declaration - WebSocketManager is not directly accessible here;
// we use EventBus to send outgoing messages too.
// Add AppEvent::SendMessage if you need WS sends from services.

bool DeviceService::handleMessage(const cJSON* doc){
    const char* type = cJSON_GetObjectItem(doc, "type")->valuestring;
    if(!type) return false;

    if(strcmp(type, "command") == 0){
        _handleCommand(doc);
        return true;
    }

    if (strcmp(type, "notification") == 0) {
        _handleNotification(doc);
        return true;
    }

    return false;
}

void DeviceService::_handleCommand(const cJSON* doc){
    const char* command = cJSON_GetObjectItem(cJSON_GetObjectItem(doc, "data"), "command")->valuestring;
    if(!command) return;

    ESP_LOGI(TAG, "Command: %s", command);

    if (strcmp(command, "display_message") == 0) {
        const char* text = cJSON_GetObjectItem(cJSON_GetObjectItem(doc, "data"), "text")->valuestring;
        if (text) {
            Bus().publish(AppEvent::NotificationReceived, std::string(text));
            _sendAck(command);
        }
    }

    // TODO: Add more commands here...
    // else if (strcmp(command, "reboot") == 0) { ESP.restart(); }
    // else if (strcmp(command, "set_brightness") == 0) { ... }
}

void DeviceService::_handleNotification(const cJSON* doc) {
    const char* event = cJSON_GetObjectItem(cJSON_GetObjectItem(doc, "data"), "event")->valuestring;
    if (!event) return;

    ESP_LOGI(TAG, "Event: %s", event);
     Bus().publish(AppEvent::NotificationReceived, std::string(event));
}

void DeviceService::_sendAck(const char* command) {
  // To send WS messages from services, publish a "SendMessage" event
  // and have WebSocketManager subscribe to it.
  // For now: log only.
  ESP_LOGI(TAG, "ACK: %s", command);

  // TODO: publish AppEvent::SendMessage with JSON payload
  // Bus().publish(AppEvent::SendMessage, ackJson);
}