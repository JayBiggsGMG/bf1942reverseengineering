/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::memset
 * Entry: 00921f86
 * Naming: semantic
 */


void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00921f86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}


