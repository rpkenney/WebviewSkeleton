#include "bindings.h"
#include "../handlers/misc.h"

#include <iostream>
#include <format>


void register_bindings(webview::webview& w) {
    w.bind("basicMessage", [](std::string message)  {
        return basic_message(message);
    });
}