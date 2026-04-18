// Function: FUN_005575a0
// Address: 005575a0


uint __thiscall FUN_005575a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)(param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2);
  uVar4 = *(ushort *)(param_2 + 0x400) + 100;
  if (0x200 < uVar4) {
    return uVar4 & 0xffffff00;
  }
  iVar5 = *(int *)(param_1 + 0x28) * 0x90;
  puVar2 = (undefined4 *)(iVar5 + 0x14 + *(int *)(param_1 + 0x58));
  puVar1[0x15] = *puVar2;
  puVar1[0x16] = puVar2[1];
  puVar1[0x17] = puVar2[2];
  puVar1[0x18] = puVar2[3];
  puVar2 = (undefined4 *)(iVar5 + 8 + *(int *)(param_1 + 0x58));
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x4c + *(int *)(param_1 + 0x58));
  puVar1[6] = *puVar2;
  puVar1[7] = puVar2[1];
  puVar1[8] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x40 + *(int *)(param_1 + 0x58));
  puVar1[3] = *puVar2;
  puVar1[4] = puVar2[1];
  puVar1[5] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x70 + *(int *)(param_1 + 0x58));
  puVar1[0xc] = *puVar2;
  puVar1[0xd] = puVar2[1];
  puVar1[0xe] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 100 + *(int *)(param_1 + 0x58));
  puVar1[9] = *puVar2;
  puVar1[10] = puVar2[1];
  puVar1[0xb] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x7c + *(int *)(param_1 + 0x58));
  puVar1[0xf] = *puVar2;
  puVar1[0x10] = puVar2[1];
  puVar1[0x11] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x58 + *(int *)(param_1 + 0x58));
  puVar1[0x12] = *puVar2;
  puVar1[0x13] = puVar2[1];
  uVar3 = puVar2[2];
  puVar1[0x14] = uVar3;
  *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 100;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


