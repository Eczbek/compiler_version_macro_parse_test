#include "../../util.h"
#if HAS_INCLUDE(QUOTE(__ARMCC_VERSION))
#	include QUOTE(__ARMCC_VERSION)
#else
#	define VERSION_NORCROFT_C_MAJOR 0
#	define VERSION_NORCROFT_C_MINOR 0
#endif
