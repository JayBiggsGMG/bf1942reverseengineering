// Original: swd_findbest
// Cleaned: swd::findbest
// Address: 0x080EF2F0


void swd_findbest(int param_1)

{
  short *psVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_1e;
  
  uVar8 = *(uint *)(param_1 + 0x154);
  uVar7 = (((uint)*(byte *)(param_1 + 0x16c + uVar8) << 5 ^ (uint)*(byte *)(param_1 + 0x16d + uVar8)
           ) << 5 ^ (uint)*(byte *)(param_1 + 0x16e + uVar8)) * 0x9f5f >> 5 & 0x3fff;
  uVar2 = *(undefined2 *)(param_1 + 0xd16c + uVar7 * 2);
  *(undefined2 *)(param_1 + 0x1516c + uVar8 * 2) = uVar2;
  uVar3 = *(ushort *)(param_1 + 0x47168 + uVar7 * 2);
  uVar9 = (uint)uVar3;
  *(ushort *)(param_1 + 0x47168 + uVar7 * 2) = uVar3 + 1;
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 < uVar9) && (uVar5 != 0)) {
    uVar9 = uVar5;
  }
  local_1e = *(undefined2 *)(param_1 + 0x154);
  *(undefined2 *)(param_1 + 0xd16c + uVar7 * 2) = local_1e;
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + 0x16c + uVar8);
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (uVar5 < *(uint *)(param_1 + 0x24)) {
    iVar4 = swd_search2(param_1);
    if ((iVar4 != 0) && (2 < *(uint *)(param_1 + 0x24))) {
      swd_search(param_1,uVar2,uVar9,iVar4);
    }
    if (uVar5 < *(uint *)(param_1 + 0x1c)) {
      uVar8 = *(uint *)(param_1 + 0x154);
      uVar5 = *(uint *)(param_1 + 0xb8);
      uVar9 = uVar8;
      if (uVar8 <= uVar5) {
        uVar5 = uVar5 - uVar8;
        uVar9 = *(uint *)(param_1 + 0x15c);
      }
      *(uint *)(param_1 + 0x20) = uVar9 - uVar5;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x154);
    }
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined2 *)(param_1 + 0x2e16a + uVar8 * 2) = *(undefined2 *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      local_1e = *(undefined2 *)(param_1 + 0x154);
    }
    else {
      iVar4 = 2;
      do {
        iVar6 = *(int *)(param_1 + 0xbc + iVar4 * 4);
        if (iVar6 == 0) {
          *(undefined4 *)(param_1 + 0x2c + iVar4 * 4) = 0;
        }
        else {
          if (iVar6 - 1U < uVar8) {
            iVar6 = uVar8 - iVar6;
          }
          else {
            iVar6 = (uVar8 - iVar6) + *(int *)(param_1 + 0x15c);
          }
          *(int *)(param_1 + 0x2c + iVar4 * 4) = iVar6 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x22);
      local_1e = *(undefined2 *)(param_1 + 0x154);
    }
  }
  else {
    if (*(uint *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + 0x2e16a + uVar8 * 2) = *(short *)(param_1 + 4) + 1;
  }
  uVar5 = *(uint *)(param_1 + 0x158);
  if (*(int *)(param_1 + 0x164) == 0) {
    psVar1 = (short *)(param_1 + 0x47168 +
                      ((((uint)*(byte *)(param_1 + 0x16c + uVar5) << 5 ^
                        (uint)*(byte *)(param_1 + 0x16d + uVar5)) << 5 ^
                       (uint)*(byte *)(param_1 + 0x16e + uVar5)) * 0x9f5f >> 5 & 0x3fff) * 2);
    *psVar1 = *psVar1 + -1;
    uVar9 = (uint)*(ushort *)(uVar5 + 0x16c + param_1);
    if (*(ushort *)(param_1 + 0x4f168 + uVar9 * 2) == uVar5) {
      *(undefined2 *)(param_1 + 0x4f168 + uVar9 * 2) = 0xffff;
    }
  }
  else {
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
  }
  *(undefined2 *)(param_1 + 0x4f168 + (uint)*(ushort *)(uVar8 + 0x16c + param_1) * 2) = local_1e;
  return;
}

