#ifndef INPUT_BUFFER_HPP
#define INPUT_BUFFER_HPP

#include <string>

class InputBuffer {
private:
    std::string input_;
    int history_count_;

public:
    InputBuffer();

    void setInput(const std::string& input);

    std::string getInput() const;

    int getHistoryCount() const;
};

#endif