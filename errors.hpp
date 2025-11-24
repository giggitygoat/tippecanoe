#ifndef ERRORS_HPP
#define ERRORS_HPP

#include <stdexcept>
#include <string>

#define EXIT_INCOMPLETE 100
#define EXIT_ARGS 101
#define EXIT_CLOSE 102
#define EXIT_CSV 103
#define EXIT_EXISTS 104
#define EXIT_FILTER 105
#define EXIT_IMPOSSIBLE 106
#define EXIT_JSON 107
#define EXIT_MEMORY 108
#define EXIT_MVT 109
#define EXIT_NODATA 110
#define EXIT_OPEN 111
#define EXIT_PROTOBUF 112
#define EXIT_PTHREAD 113
#define EXIT_READ 114
#define EXIT_SEEK 115
#define EXIT_SQLITE 116
#define EXIT_STAT 117
#define EXIT_UNLINK 118
#define EXIT_UTF8 119
#define EXIT_WRITE 120

// avoid 124, 125, 126, 127, 137, which are used by GNU timeout

inline std::runtime_error parseError(int code, const std::string& message = "") {
    std::string error_msg = "Tippecanoe error with code " + std::to_string(code);
    if (!message.empty()) {
        error_msg += ": " + message;
    }
    return std::runtime_error(error_msg);
}

#endif