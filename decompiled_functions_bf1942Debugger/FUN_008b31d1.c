/*
 * Program: BF1942_r.exe
 * Function: FUN_008b31d1
 * Entry: 008b31d1
 * Naming: address-based
 */


undefined1 FUN_008b31d1(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  return *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x24));
}


