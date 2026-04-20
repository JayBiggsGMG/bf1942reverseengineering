/*
 * Program: BF1942_r.exe
 * Function: FUN_005726d1
 * Entry: 005726d1
 * Naming: address-based
 */


void FUN_005726d1(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_005acfbf();
  if (*(int *)(in_ECX + 0x50) != 0) {
    FUN_00571ea3();
  }
  iVar1 = FUN_0057b6bd();
  if (*(int **)(iVar1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x28))();
  }
  (**(code **)(*DAT_00c285d4 + 0x88))();
  return;
}


