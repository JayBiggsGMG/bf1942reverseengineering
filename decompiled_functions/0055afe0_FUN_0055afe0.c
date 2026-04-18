// Function: FUN_0055afe0
// Address: 0055afe0


uint __thiscall FUN_0055afe0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)(param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2);
  uVar4 = *(ushort *)(param_2 + 0x400) + 0x48;
  if (0x200 < uVar4) {
    return uVar4 & 0xffffff00;
  }
  iVar5 = *(int *)(param_1 + 0x28) * 0x88;
  puVar2 = (undefined4 *)(iVar5 + 0x3c + *(int *)(param_1 + 0x4c));
  puVar1[0xc] = *puVar2;
  puVar1[0xd] = puVar2[1];
  puVar1[0xe] = puVar2[2];
  puVar1[0xf] = puVar2[3];
  puVar1[0x10] = *(undefined4 *)(iVar5 + 0x68 + *(int *)(param_1 + 0x4c));
  puVar1[0x11] = *(undefined4 *)(iVar5 + 0x6c + *(int *)(param_1 + 0x4c));
  puVar2 = (undefined4 *)(iVar5 + 8 + *(int *)(param_1 + 0x4c));
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x20 + *(int *)(param_1 + 0x4c));
  puVar1[6] = *puVar2;
  puVar1[7] = puVar2[1];
  puVar1[8] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x14 + *(int *)(param_1 + 0x4c));
  puVar1[3] = *puVar2;
  puVar1[4] = puVar2[1];
  puVar1[5] = puVar2[2];
  puVar2 = (undefined4 *)(iVar5 + 0x2c + *(int *)(param_1 + 0x4c));
  puVar1[9] = *puVar2;
  puVar1[10] = puVar2[1];
  uVar3 = puVar2[2];
  puVar1[0xb] = uVar3;
  *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 0x48;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


