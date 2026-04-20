/*
 * Program: BF1942_r.exe
 * Function: FUN_008b41dc
 * Entry: 008b41dc
 * Naming: address-based
 */


void FUN_008b41dc(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_008b3f96();
  *in_ECX = &PTR_LAB_00bb15a8;
  FUN_008b3f62();
  FUN_008ad0bb(in_ECX);
  iVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 4);
  }
  FUN_0084bdf7(in_ECX[3],iVar1 + 8);
  return;
}


