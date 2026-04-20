/*
 * Program: BF1942_r.exe
 * Function: FUN_006e432f
 * Entry: 006e432f
 * Naming: address-based
 */


void FUN_006e432f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7ec08;
  CloseHandle((HANDLE)in_ECX[8]);
  CloseHandle((HANDLE)in_ECX[9]);
  return;
}


