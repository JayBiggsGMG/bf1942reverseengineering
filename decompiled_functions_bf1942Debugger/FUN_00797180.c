/*
 * Program: BF1942_r.exe
 * Function: FUN_00797180
 * Entry: 00797180
 * Naming: address-based
 */


void FUN_00797180(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0xac) + 8);
  if (-1 < iVar1) {
    iVar2 = FUN_008e46c0();
    if (iVar1 < iVar2) {
      FUN_00796e31();
      return;
    }
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0xb0) + 8);
  if (-1 < iVar1) {
    iVar2 = FUN_008e46c0();
    if (iVar1 < iVar2) {
      FUN_00796fad();
      return;
    }
  }
  return;
}


