/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7dca
 * Entry: 008b7dca
 * Naming: address-based
 */


void FUN_008b7dca(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined8 uVar2;
  
  piVar1 = param_1;
  FUN_00833b2e(in_ECX);
  FUN_0084bdc3(*(undefined4 *)(in_ECX + 0x1c),&param_1);
  uVar2 = (**(code **)(*piVar1 + 8))();
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | (uint)((ulonglong)uVar2 >> 0x20);
  *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | (uint)uVar2;
  param_1 = (int *)((uint)param_1 & 0xffffff);
  FUN_008b7d14(*(undefined4 *)(in_ECX + 0x34),(int)&param_1 + 3);
  return;
}


