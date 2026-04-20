/*
 * Program: BF1942_r.exe
 * Function: FUN_0084b4e7
 * Entry: 0084b4e7
 * Naming: address-based
 */


undefined1 FUN_0084b4e7(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  return *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4));
}


