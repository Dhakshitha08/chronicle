enum class ParseResult
{
    SUCCESS,
    SYNTAX_ERROR
};

enum class CommandType
{
    SPAWN_PLAYER,
    LIST_PLAYERS,
    INVALID
};
struct Command
{
    CommandType type;

    Player player;
};
ParseResult parseCommand(...);
void executeCommand(...);