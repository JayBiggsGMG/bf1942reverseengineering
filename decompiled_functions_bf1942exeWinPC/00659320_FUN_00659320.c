// Function: FUN_00659320
// Address: 00659320


undefined4 __thiscall FUN_00659320(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x84) + param_2 * 0xc);
  iVar1 = *(int *)(param_1 + 100) + iVar2 * 0xc;
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 100) + iVar2 * 0xc);
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 4 + param_2 * 0xc);
  iVar1 = *(int *)(param_1 + 100) + iVar2 * 0xc;
  param_3[3] = *(undefined4 *)(*(int *)(param_1 + 100) + iVar2 * 0xc);
  param_3[4] = *(undefined4 *)(iVar1 + 4);
  param_3[5] = *(undefined4 *)(iVar1 + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 8 + param_2 * 0xc);
  iVar1 = *(int *)(param_1 + 100) + iVar2 * 0xc;
  param_3[6] = *(undefined4 *)(*(int *)(param_1 + 100) + iVar2 * 0xc);
  param_3[7] = *(undefined4 *)(iVar1 + 4);
  param_3[8] = *(undefined4 *)(iVar1 + 8);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


