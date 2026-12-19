#define MAINPREFIX x
#define PREFIX afibalance

#include "script_version.hpp"

// Keep BUILD outside script_version.hpp so HEMTT reads a three-part version.
#define BUILD 0
#define VERSION MAJOR.MINOR
#define VERSION_AR MAJOR,MINOR,PATCH,BUILD

#define REQUIRED_VERSION 2.18

#ifdef COMPONENT_BEAUTIFIED
	#define COMPONENT_NAME QUOTE(afibalance - COMPONENT_BEAUTIFIED)
#else
	#define COMPONENT_NAME QUOTE(afibalance - COMPONENT)
#endif

//This forces debug on everything.
// #define DEBUG_ENABLED_MAIN
