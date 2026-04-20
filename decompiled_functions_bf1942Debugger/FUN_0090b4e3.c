/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b4e3
 * Entry: 0090b4e3
 * Naming: address-based
 */


void FUN_0090b4e3(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  for (; *(int *)(in_ECX + 8) != 0; in_ECX = *(int *)(in_ECX + 8)) {
  }
  uVar1 = (**(code **)(*param_2 + 0x44))(param_1,*(undefined4 *)(in_ECX + 0x10),0,in_ECX,0);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  return;
}


