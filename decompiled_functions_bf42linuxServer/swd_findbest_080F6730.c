// Original: swd_findbest
// Cleaned: swd::findbest
// Address: 0x080F6730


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
  undefined2 local_1e;
  
  uVar8 = *(uint *)(param_1 + 0x44);
  uVar6 = (((uint)*(byte *)(param_1 + 0x5c + uVar8) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + uVar8))
           << 5 ^ (uint)*(byte *)(param_1 + 0x5e + uVar8)) * 0x9f5f >> 5 & 0x3fff;
  uVar2 = *(undefined2 *)(param_1 + 0x305c + uVar6 * 2);
  *(undefined2 *)(param_1 + 0xb05c + uVar8 * 2) = uVar2;
  uVar3 = *(ushort *)(param_1 + 0x15058 + uVar6 * 2);
  uVar7 = (uint)uVar3;
  *(ushort *)(param_1 + 0x15058 + uVar6 * 2) = uVar3 + 1;
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 < uVar7) && (uVar5 != 0)) {
    uVar7 = uVar5;
  }
  local_1e = *(undefined2 *)(param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x305c + uVar6 * 2) = local_1e;
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + 0x5c + uVar8);
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (uVar5 < *(uint *)(param_1 + 0x24)) {
    iVar4 = swd_search2(param_1);
    if ((iVar4 != 0) && (2 < *(uint *)(param_1 + 0x24))) {
      swd_search(param_1,uVar2,uVar7,uVar8);
    }
    if (uVar5 < *(uint *)(param_1 + 0x1c)) {
      uVar8 = *(uint *)(param_1 + 0x44);
      uVar5 = *(uint *)(param_1 + 0x30);
      uVar7 = uVar8;
      if (uVar8 <= uVar5) {
        uVar5 = uVar5 - uVar8;
        uVar7 = *(uint *)(param_1 + 0x4c);
      }
      *(uint *)(param_1 + 0x20) = uVar7 - uVar5;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x44);
    }
    local_1e = *(undefined2 *)(param_1 + 0x44);
    *(undefined2 *)(param_1 + 0x1005a + uVar8 * 2) = *(undefined2 *)(param_1 + 0x1c);
  }
  else {
    if (*(uint *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + 0x1005a + uVar8 * 2) = *(short *)(param_1 + 4) + 1;
  }
  uVar5 = *(uint *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x54) == 0) {
    psVar1 = (short *)(param_1 + 0x15058 +
                      ((((uint)*(byte *)(param_1 + 0x5c + uVar5) << 5 ^
                        (uint)*(byte *)(param_1 + 0x5d + uVar5)) << 5 ^
                       (uint)*(byte *)(param_1 + 0x5e + uVar5)) * 0x9f5f >> 5 & 0x3fff) * 2);
    *psVar1 = *psVar1 + -1;
    uVar7 = (uint)*(ushort *)(uVar5 + 0x5c + param_1);
    if (*(ushort *)(param_1 + 0x1d058 + uVar7 * 2) == uVar5) {
      *(undefined2 *)(param_1 + 0x1d058 + uVar7 * 2) = 0xffff;
    }
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  *(undefined2 *)(param_1 + 0x1d058 + (uint)*(ushort *)(uVar8 + 0x5c + param_1) * 2) = local_1e;
  return;
}

