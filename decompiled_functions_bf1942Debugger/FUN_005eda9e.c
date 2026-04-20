/*
 * Program: BF1942_r.exe
 * Function: FUN_005eda9e
 * Entry: 005eda9e
 * Naming: address-based
 */


void FUN_005eda9e(void)

{
  int in_ECX;
  int iVar1;
  
  FUN_005ecf3f();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x124)) {
    do {
      FUN_005ed3e4(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x124));
  }
  for (; iVar1 < *(int *)(in_ECX + 0x128); iVar1 = iVar1 + 1) {
    FUN_005ed3e4(iVar1);
  }
  return;
}


