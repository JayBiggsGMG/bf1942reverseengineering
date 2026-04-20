/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::memcmp
 * Entry: 00922388
 * Naming: semantic
 */


int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00922388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}


