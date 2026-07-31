#include "input_buffer.hpp"

InputBuffer::InputBuffer() {
    history_count_ = 0;
}

void InputBuffer::setInput(const std::string& input) {
    input_ = input;
    history_count_++;
}

std::string InputBuffer::getInput() const {
    return input_;
}

int InputBuffer::getHistoryCount() const {
    return history_count_;
}