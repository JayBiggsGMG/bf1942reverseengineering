/*
 * Program: BF1942_r.exe
 * Function: FUN_00847aa1
 * Entry: 00847aa1
 * Naming: address-based
 */


void FUN_00847aa1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_008af4b8();
  FUN_008478f9(*(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x54));
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x78))();
  FUN_008478f9(uVar1);
  return;
}


