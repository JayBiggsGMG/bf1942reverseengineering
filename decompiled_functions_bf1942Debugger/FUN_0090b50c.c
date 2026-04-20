/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b50c
 * Entry: 0090b50c
 * Naming: address-based
 */


void FUN_0090b50c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  for (; *(int *)(in_ECX + 4) != 0; in_ECX = *(int *)(in_ECX + 4)) {
  }
  uVar1 = (**(code **)(*param_2 + 0x44))(param_1,*(undefined4 *)(in_ECX + 0x10),in_ECX,0,0);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


