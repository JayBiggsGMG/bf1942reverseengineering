/*
 * Program: BF1942_r.exe
 * Function: FUN_0091847b
 * Entry: 0091847b
 * Naming: address-based
 */


void FUN_0091847b(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  *in_ECX = &PTR_FUN_00bc1538;
  uVar3 = 0;
  iVar1 = FUN_0091778d();
  if (iVar1 != 0) {
    do {
      iVar1 = *(int *)(in_ECX[3] + uVar3 * 4);
      if (iVar1 != 0) {
        FUN_0091b3fd();
        thunk_FUN_00494f3a(iVar1);
      }
      uVar3 = uVar3 + 1;
      uVar2 = FUN_0091778d();
    } while (uVar3 < uVar2);
  }
  FUN_009183f6();
  *in_ECX = &PTR_LAB_00bc11f8;
  return;
}


