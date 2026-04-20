/*
 * Program: BF1942_r.exe
 * Function: FUN_0079713b
 * Entry: 0079713b
 * Naming: address-based
 */


void FUN_0079713b(void)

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


