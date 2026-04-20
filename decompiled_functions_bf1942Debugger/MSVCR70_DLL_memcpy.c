/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::memcpy
 * Entry: 00921f80
 * Naming: semantic
 */


void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00921f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}


