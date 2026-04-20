/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bd4b
 * Entry: 0075bd4b
 * Naming: address-based
 */


void FUN_0075bd4b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x48) * 0x274 + *(int *)(in_ECX + 0x50);
  *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  *(undefined4 *)(iVar1 + 0x26c) = param_1;
  *(undefined4 *)(iVar1 + 0x270) = param_2;
  return;
}


