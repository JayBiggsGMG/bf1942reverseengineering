/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::malloc
 * Entry: 009222ec
 * Naming: semantic
 */


void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009222ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}


