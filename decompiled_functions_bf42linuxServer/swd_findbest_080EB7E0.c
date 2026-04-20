// Original: swd_findbest
// Cleaned: swd::findbest
// Address: 0x080EB7E0


void swd_findbest(int param_1)

{
  short *psVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *(uint *)(param_1 + 0x44);
  uVar6 = (((uint)*(byte *)(param_1 + 0x5c + uVar9) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + uVar9))
           << 5 ^ (uint)*(byte *)(param_1 + 0x5e + uVar9)) * 0x9f5f >> 5 & 0x3fff;
  uVar2 = *(undefined2 *)(param_1 + 0x505c + uVar6 * 2);
  *(undefined2 *)(param_1 + 0xd05c + uVar9 * 2) = uVar2;
  uVar3 = *(ushort *)(param_1 + 0x1f058 + uVar6 * 2);
  uVar8 = (uint)uVar3;
  *(ushort *)(param_1 + 0x1f058 + uVar6 * 2) = uVar3 + 1;
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 < uVar8) && (uVar5 != 0)) {
    uVar8 = uVar5;
  }
  uVar5 = *(uint *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x505c + uVar6 * 2) = *(undefined2 *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + 0x5c + uVar9);
  uVar6 = *(uint *)(param_1 + 0x24);
  if (uVar5 < uVar6) {
    uVar7 = uVar5;
    if (2 < uVar6) {
      swd_search(param_1,uVar2,uVar8,uVar9);
      uVar7 = *(uint *)(param_1 + 0x1c);
      uVar9 = *(uint *)(param_1 + 0x44);
    }
    if (uVar5 < uVar7) {
      uVar5 = *(uint *)(param_1 + 0x30);
      uVar8 = uVar9;
      if (uVar9 <= uVar5) {
        uVar5 = uVar5 - uVar9;
        uVar8 = *(uint *)(param_1 + 0x4c);
      }
      *(uint *)(param_1 + 0x20) = uVar8 - uVar5;
    }
    *(undefined2 *)(param_1 + 0x1605a + uVar9 * 2) = *(undefined2 *)(param_1 + 0x1c);
  }
  else {
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + 0x1605a + uVar9 * 2) = *(short *)(param_1 + 4) + 1;
  }
  iVar4 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x54) == 0) {
    psVar1 = (short *)(param_1 + 0x1f058 +
                      ((((uint)*(byte *)(param_1 + 0x5c + iVar4) << 5 ^
                        (uint)*(byte *)(param_1 + 0x5d + iVar4)) << 5 ^
                       (uint)*(byte *)(param_1 + 0x5e + iVar4)) * 0x9f5f >> 5 & 0x3fff) * 2);
    *psVar1 = *psVar1 + -1;
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}

