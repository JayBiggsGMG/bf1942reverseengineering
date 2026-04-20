/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::calloc
 * Entry: 009222f8
 * Naming: semantic
 */


void * __cdecl calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009222f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = calloc(_Count,_Size);
  return pvVar1;
}


