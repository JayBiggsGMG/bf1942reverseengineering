/*
 * Program: BF1942_r.exe
 * Function: FUN_004efda4
 * Entry: 004efda4
 * Naming: address-based
 */


undefined4 FUN_004efda4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x88) = 1;
  *(undefined4 *)(in_ECX + 0xc4) = param_2;
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1[0x60] + 0x10);
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (*(short *)(in_ECX + 0xc0) != *(short *)(*(int *)(iVar1 + 0x68) + 4)) {
    *(undefined4 *)(in_ECX + 0xd4) = 0xffffffff;
  }
  iVar1 = (**(code **)(*param_1 + 0x38))();
  *(undefined2 *)(in_ECX + 0xc0) = *(undefined2 *)(*(int *)(iVar1 + 0x68) + 4);
  iVar1 = *(int *)(in_ECX + 0xcc);
  if ((iVar1 != -1) && (*(int *)(in_ECX + 200) == iVar1)) {
    *(undefined4 *)(in_ECX + 200) = 0xffffffff;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


