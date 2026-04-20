/*
 * Program: Battlefield 1942
 * Function: FUN_002693dc
 * Entry: 002693dc
 * Naming: address-based
 */


undefined4 * FUN_002693dc(int param_1)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = (ulonglong)DAT_009bb428;
  piVar2 = &_products;
  if (0 < (int)DAT_009bb428) {
    do {
      if (param_1 == *piVar2) {
        return &_products + iVar3 * 4;
      }
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return (undefined4 *)0x0;
}


