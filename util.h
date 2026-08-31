#define QUOTE(...) PQUOTE(__VA_ARGS__)
#define PQUOTE(...) #__VA_ARGS__

#ifdef __has_include
#	define HAS_INCLUDE(...) __has_include(__VA_ARGS__)
#else
#	define HAS_INCLUDE(...) 0
#endif
