/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9112
 * Entry: 005c9112
 * Naming: address-based
 */


void FUN_005c9112(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5a5c8;
  in_ECX[0x1b] = &PTR_LAB_00b5a5b4;
  in_ECX[0x47] = &PTR_LAB_00b5a6a4;
  if (in_ECX[0x4b] != 0) {
    FUN_00568e68(1);
  }
  iVar1 = in_ECX[0x49];
  if (iVar1 != 0) {
    FUN_006ae541();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_005c8c33();
  FUN_005ad772();
  return;
}


