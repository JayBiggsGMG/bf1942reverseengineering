/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f2a9
 * Entry: 0071f2a9
 * Naming: address-based
 */


void FUN_0071f2a9(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[4];
  *in_ECX = &PTR_LAB_00b84228;
  in_ECX[1] = &PTR_LAB_00b84218;
  in_ECX[2] = &PTR_LAB_00b841fc;
  if (iVar1 != 0) {
    FUN_0071ed99();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0071ee06();
  thunk_FUN_0069f523();
  return;
}


