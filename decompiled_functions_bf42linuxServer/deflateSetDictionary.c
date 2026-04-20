// Original: deflateSetDictionary
// Cleaned: deflateSetDictionary
// Address: 0x080FB860


undefined4 __regparm1
deflateSetDictionary(undefined4 param_1,int param_2,void *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint local_14;
  
  local_14 = param_4;
  if ((((param_2 == 0) || (iVar2 = *(int *)(param_2 + 0x1c), iVar2 == 0)) ||
      (param_3 == (void *)0x0)) || (*(int *)(iVar2 + 4) != 0x2a)) {
    uVar7 = 0xfffffffe;
  }
  else {
    uVar7 = adler32(*(undefined4 *)(param_2 + 0x30),param_3,param_4,param_1);
    *(undefined4 *)(param_2 + 0x30) = uVar7;
    uVar7 = 0;
    if (2 < param_4) {
      uVar8 = *(int *)(iVar2 + 0x24) - 0x106;
      if (uVar8 < param_4) {
        param_3 = (void *)((int)param_3 + (param_4 - uVar8));
        local_14 = uVar8;
      }
      uVar11 = 0;
      memcpy(*(void **)(iVar2 + 0x30),param_3,local_14);
      pbVar3 = *(byte **)(iVar2 + 0x30);
      *(uint *)(iVar2 + 100) = local_14;
      *(uint *)(iVar2 + 0x54) = local_14;
      bVar1 = *pbVar3;
      *(uint *)(iVar2 + 0x40) = (uint)bVar1;
      bVar10 = (byte)*(undefined4 *)(iVar2 + 0x50);
      uVar8 = *(uint *)(iVar2 + 0x2c);
      uVar4 = *(uint *)(iVar2 + 0x4c);
      *(uint *)(iVar2 + 0x40) = ((uint)bVar1 << (bVar10 & 0x1f) ^ (uint)pbVar3[1]) & uVar4;
      iVar5 = *(int *)(iVar2 + 0x3c);
      iVar6 = *(int *)(iVar2 + 0x38);
      do {
        uVar9 = (*(int *)(iVar2 + 0x40) << (bVar10 & 0x1f) ^ (uint)pbVar3[uVar11 + 2]) & uVar4;
        *(uint *)(iVar2 + 0x40) = uVar9;
        *(undefined2 *)(iVar6 + (uVar8 & uVar11) * 2) = *(undefined2 *)(iVar5 + uVar9 * 2);
        *(short *)(iVar5 + uVar9 * 2) = (short)uVar11;
        uVar11 = uVar11 + 1;
      } while (uVar11 <= local_14 - 3);
      uVar7 = 0;
    }
  }
  return uVar7;
}

