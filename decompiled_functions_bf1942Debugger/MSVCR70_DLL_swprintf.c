/*
 * Program: BF1942_r.exe
 * Function: MSVCR70.DLL::swprintf
 * Entry: 009222da
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int swprintf(wchar_t *_String,size_t _Count,wchar_t *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009222da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = swprintf(_String,_Count,_Format);
  return iVar1;
}


