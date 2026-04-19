// Function: FUN_00559760
// Address: 00559760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00559760(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00582900();
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  param_4 = param_4 & *(uint *)(param_1 + 0x4c);
  FUN_00582900();
  FUN_00582700(&param_4,7);
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
  if ((param_4 & 1) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 0x10 + *(int *)(param_1 + 0x50)),0x10,0x43340000);
  }
  if ((param_4 & 2) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 0x14 + *(int *)(param_1 + 0x50)),0x10,0x43340000);
  }
  if ((param_4 & 4) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 0x18 + *(int *)(param_1 + 0x50)),0x10,0x43340000);
  }
  if ((param_4 & 8) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 4 + *(int *)(param_1 + 0x50)),0x10,
                 ABS(*(float *)(iVar1 + 0x224)) * _DAT_008fb290);
  }
  if ((param_4 & 0x10) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 8 + *(int *)(param_1 + 0x50)),0x10,
                 ABS(*(float *)(iVar1 + 0x228)) * _DAT_008fb290);
  }
  if ((param_4 & 0x20) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 0xc + *(int *)(param_1 + 0x50)),0x10,
                 ABS(*(float *)(iVar1 + 0x22c)) * _DAT_008fb290);
  }
  if ((param_4 & 0x40) != 0) {
    FUN_00583130(*(undefined4 *)(iVar3 * 0x2c + 0x1c + *(int *)(param_1 + 0x50)),0x10,0x42240000);
  }
  FUN_00582900();
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  iVar3 = FUN_00582900();
  iVar3 = iVar3 - *(int *)(param_1 + 0x30);
  DAT_009a1b2c = DAT_009a1b2c + iVar3;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


