/*
 * Program: BF1942_r.exe
 * Function: FUN_005edc11
 * Entry: 005edc11
 * Naming: address-based
 */


void FUN_005edc11(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x48];
  *in_ECX = &PTR_LAB_00b5e8a0;
  in_ECX[0x1b] = &PTR_LAB_00b5e88c;
  if (iVar1 != 0) {
    FUN_005f0024();
    thunk_FUN_00494f3a(iVar1);
    in_ECX[0x48] = 0;
  }
  FUN_005ed892(in_ECX);
  FUN_005edba2();
  FUN_005ad772();
  return;
}


