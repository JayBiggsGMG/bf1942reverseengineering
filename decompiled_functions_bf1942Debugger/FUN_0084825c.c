/*
 * Program: BF1942_r.exe
 * Function: FUN_0084825c
 * Entry: 0084825c
 * Naming: address-based
 */


void FUN_0084825c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_008b03ac();
  FUN_008481fe(*(undefined4 *)(*(int *)(in_ECX + 0x34) + 0x54));
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x34) + 0x78))();
  FUN_008481fe(uVar1);
  return;
}


