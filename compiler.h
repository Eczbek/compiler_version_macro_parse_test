#ifdef __CC_NORCROFT
#	include "./detail/norcroft_c/select.h"
#endif

#if defined(__OPEN64__) || defined(__OPENCC__)
#	define VERSION_OPEN64_MAJOR __OPENCC__
#	define VERSION_OPEN64_MINOR __OPENCC_MINOR__
#	include "./detail/open64/select.h"
#endif
