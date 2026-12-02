#ifndef STD_LIB_HPP
#define STD_LIB_HPP

#include "sema/sema.hpp"
#include <array>

namespace STANDARD {
    using DT = Symbol::DataType;

    void initAll(SemanticAnalyzer*);
    void initGlobalFunctions(SemanticAnalyzer*);
    void initGlobalMethods(SemanticAnalyzer*);
    void initMethodsFor(Symbol*);

    static inline std::vector<std::string> globalValueNames = {
        "_G", "_VERSION", "_ENV", "arg" };
    static inline std::vector<DT> globalValueTypes = {
        DT::TABLE, DT::STRING, DT::TABLE, DT::TABLE };

    static inline std::vector<std::string> tablePackFieldNames = { "n" };
    static inline std::vector<DT> tablePackFieldTypes = { DT::INT };

    static inline std::vector<std::string> osDateFieldNames = {
        "year", "month", "day", "hour", "min", "sec", "wday", "yday", "isdst" };
    static inline std::vector<DT> osDateFieldTypes = {
        DT::INT, DT::INT, DT::INT, DT::INT, DT::INT, DT::INT, DT::INT, DT::INT, DT::BOOL };

    static inline std::vector<std::string> debugInfoFieldNames = {
        "source", "short_src", "what", "currentline", "linedefined", "lastlinedefined", "name", "namewhat",
        "nups", "nparams", "isvararg", "istailcall", "ftransfer", "ntransfer", "func", "activelines" };
    static inline std::vector<DT> debugInfoFieldTypes = {
        DT::STRING, DT::STRING, DT::STRING, DT::INT, DT::INT, DT::INT, DT::UNKNOWN, DT::STRING,
        DT::INT, DT::INT, DT::BOOL, DT::BOOL, DT::INT, DT::INT, DT::FUNCTION, DT::TABLE };

    static inline std::vector<std::string> metamethodNames = {
        "__add", "__sub", "__mul", "__div", "__mod", "__pow", "__unm", "__idiv", "__band", "__bor",
        "__bxor", "__shl", "__shr", "__bnot", "__concat", "__len", "__eq", "__lt", "__le", "__index",
        "__newindex", "__call", "__gc", "__close", "__mode", "__tostring", "__name", "__metatable", "__pairs" };

    static inline std::vector<std::string> typeNames = {
        "nil", "boolean", "number", "string", "table", "function", "thread", "userdata" };

    static inline std::vector<std::string> collectgarbageOptions = {
        "collect", "stop", "restart", "count", "step", "isrunning", "incremental", "generational",
        "setpause", "setstepmul" };

    constexpr std::array<std::string, 24> globalFuncNames {
        "print", "type", "tostring", "tonumber",
        "error", "assert", "select", "next",
        "pairs", "ipairs", "pcall", "xpcall",
        "setmetatable", "collectgarbage", "dofile",
        "getmetatable", "load", "loadfile",
        "rawequal", "rawget", "rawlen",
        "rawset", "require", "warn"
    };

    const static std::vector<std::vector<DT>> globalFuncRetTypes {
        std::vector<DT>{DT::NIL},                                 // print
        std::vector<DT>{DT::STRING},                              // type
        std::vector<DT>{DT::STRING},                              // tostring
        std::vector<DT>{DT::UNKNOWN},                             // tonumber
        std::vector<DT>{DT::NIL},                                 // error
        std::vector<DT>{DT::UNKNOWN},                             // assert (it can return its args or error)
        std::vector<DT>{DT::UNKNOWN},                             // select (it returns its own args, 0 or more)
        std::vector<DT>{DT::UNKNOWN, DT::UNKNOWN},                // next (key, value)
        std::vector<DT>{DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN},   // pairs
        std::vector<DT>{DT::FUNCTION, DT::UNKNOWN, DT::INT},      // ipairs
        std::vector<DT>{DT::BOOL, DT::UNKNOWN},                   // pcall
        std::vector<DT>{DT::BOOL, DT::UNKNOWN},                   // xpcall
        std::vector<DT>{DT::UNKNOWN},                             // setmetatable
        std::vector<DT>{DT::UNKNOWN},                             // collectgarbage
        std::vector<DT>{DT::UNKNOWN},                             // dofile
        std::vector<DT>{DT::UNKNOWN},                             // getmetatable
        std::vector<DT>{DT::UNKNOWN, DT::UNKNOWN},                // load
        std::vector<DT>{DT::UNKNOWN, DT::UNKNOWN},                // loadfile
        std::vector<DT>{DT::BOOL},                                // rawequal
        std::vector<DT>{DT::UNKNOWN},                             // rawget
        std::vector<DT>{DT::INT},                                 // rawlen
        std::vector<DT>{DT::TABLE},                               // rawset
        std::vector<DT>{DT::UNKNOWN, DT::UNKNOWN},                // require
        std::vector<DT>{DT::NIL}                                  // warn
    };
     
    static inline std::vector<std::string> globalIdentNames = {
        "math", "string", "table", "os", "io", "coroutine", "utf8", "debug",
        "package", "file" };
     
    static inline std::vector<std::vector<std::string>> globalMethodNames = {
        { "abs", "ceil", "floor", "sqrt", "sin", "cos", "tan", "asin", "acos",
          "atan", "exp", "log", "fmod", "modf", "max", "min", "random",
          "randomseed", "tointeger", "type", "ult", "deg", "rad", "pi",
          "huge", "maxinteger", "mininteger" },
        { "byte", "char", "dump", "find", "format", "gmatch", "gsub", "len",
          "lower", "match", "pack", "packsize", "rep", "reverse", "sub",
          "upper", "unpack" },
        { "concat", "insert", "move", "pack", "remove", "sort", "unpack" },
        { "clock", "date", "difftime", "execute", "exit", "getenv", "remove",
          "rename", "setlocale", "time", "tmpname" },
        { "close", "flush", "input", "lines", "open", "output", "popen",
          "read", "tmpfile", "write", "type", "stdin", "stdout", "stderr" },
        { "create", "isyieldable", "resume", "running", "status", "wrap",
          "yield", "close" },
        { "char", "codepoint", "codes", "len", "offset", "charpattern" },
        { "debug", "gethook", "getinfo", "getlocal", "getmetatable",
          "getregistry", "getupvalue", "getuservalue", "sethook", "setlocal",
          "setmetatable", "setupvalue", "setuservalue", "traceback",
          "upvalueid", "upvaluejoin", "setcstacklimit" },
        { "loadlib", "searchpath", "config", "cpath",
          "loaded", "path", "preload", "searchers" },
        { "close", "flush", "lines", "read", "seek", "setvbuf", "write" }
    };
     
    static inline std::vector<std::vector<DT>> globalMethodRetTypes = {
        // math
        { DT::UNKNOWN, DT::INT, DT::INT, DT::FLOAT, DT::FLOAT, DT::FLOAT,
          DT::FLOAT, DT::FLOAT, DT::FLOAT, DT::FLOAT, DT::FLOAT, DT::FLOAT,
          DT::UNKNOWN, DT::FLOAT, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::INT,
          DT::UNKNOWN, DT::UNKNOWN, DT::BOOL, DT::FLOAT, DT::FLOAT, DT::FLOAT,  
          DT::FLOAT, DT::INT, DT::INT },
        // string
        { DT::UNKNOWN, DT::STRING, DT::STRING, DT::UNKNOWN, DT::STRING, DT::FUNCTION,
          DT::STRING, DT::INT, DT::STRING, DT::UNKNOWN, DT::STRING, DT::INT,
          DT::STRING, DT::STRING, DT::STRING, DT::STRING, DT::UNKNOWN },
        // table
        { DT::STRING, DT::NIL, DT::TABLE, DT::TABLE, DT::UNKNOWN, DT::NIL, DT::UNKNOWN },
        // os
        { DT::FLOAT, DT::UNKNOWN, DT::FLOAT, DT::UNKNOWN, DT::NIL, DT::UNKNOWN,
          DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::INT, DT::STRING },
        // io
        { DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::FUNCTION, DT::UNKNOWN, DT::UNKNOWN,
          DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN,
          DT::UNKNOWN, DT::UNKNOWN },
        // coroutine
        { DT::UNKNOWN, DT::BOOL, DT::BOOL, DT::UNKNOWN, DT::STRING, DT::FUNCTION,
          DT::UNKNOWN, DT::BOOL },
        // utf8
        { DT::STRING, DT::UNKNOWN, DT::FUNCTION, DT::UNKNOWN, DT::UNKNOWN, DT::STRING },
        // debug
        { DT::NIL, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::TABLE, 
          DT::UNKNOWN, DT::UNKNOWN, DT::NIL, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN,
          DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN, DT::NIL, DT::INT },
        // package
        { DT::UNKNOWN, DT::UNKNOWN, DT::STRING, DT::STRING, DT::TABLE, DT::STRING,
          DT::TABLE, DT::TABLE },
        // file
        { DT::UNKNOWN, DT::UNKNOWN, DT::FUNCTION, DT::UNKNOWN, DT::UNKNOWN, DT::UNKNOWN,
          DT::UNKNOWN }
    };
}

#endif
