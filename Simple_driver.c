#define _AMD64_
#include <wdm.h>

NTSTATUS DriverEntry(void* a, void* b ){
	return 
	DbgPrint("Hello from Window Driver");
	return STATUS_SUCCESS;
}
	