// Original: swd_findbest
// Cleaned: swd::findbest
// Address: 0x080E7150


void swd_findbest(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = *(uint *)(param_1 + 0x44);
  uVar5 = (((uint)*(byte *)(param_1 + 0x5c + uVar3) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + uVar3))
           << 5 ^ (uint)*(byte *)(param_1 + 0x5e + uVar3)) * 0x9f5f >> 5 & 0x3fff;
  uVar4 = *(uint *)(param_1 + 0xa5054 + uVar5 * 4);
  uVar1 = *(undefined4 *)(param_1 + 0x1105c + uVar5 * 4);
  *(undefined4 *)(param_1 + 0x2105c + uVar3 * 4) = uVar1;
  *(uint *)(param_1 + 0xa5054 + uVar5 * 4) = uVar4 + 1;
  uVar6 = *(uint *)(param_1 + 0xc);
  if ((uVar6 < uVar4) && (uVar6 != 0)) {
    uVar4 = uVar6;
  }
  *(uint *)(param_1 + 0x1105c + uVar5 * 4) = uVar3;
  uVar6 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + 0x5c + uVar3);
  uVar5 = *(uint *)(param_1 + 0x24);
  if (uVar6 < uVar5) {
    uVar7 = uVar6;
    if (2 < uVar5) {
      swd_search(param_1,uVar1,uVar4,uVar5);
      uVar7 = *(uint *)(param_1 + 0x1c);
      uVar3 = *(uint *)(param_1 + 0x44);
    }
    if (uVar6 < uVar7) {
      uVar4 = *(uint *)(param_1 + 0x30);
      uVar6 = uVar3;
      if (uVar3 <= uVar4) {
        uVar4 = uVar4 - uVar3;
        uVar6 = *(uint *)(param_1 + 0x4c);
      }
      *(uint *)(param_1 + 0x20) = uVar6 - uVar4;
    }
    *(uint *)(param_1 + 0x63058 + uVar3 * 4) = uVar7;
  }
  else {
    if (uVar5 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + 0x63058 + uVar3 * 4) = *(int *)(param_1 + 4) + 1;
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar3 = (((uint)*(byte *)(param_1 + 0x5c + iVar2) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + iVar2)
             ) << 5 ^ (uint)*(byte *)(param_1 + 0x5e + iVar2)) * 0x9f5f >> 5 & 0x3fff;
    *(int *)(param_1 + 0xa5054 + uVar3 * 4) = *(int *)(param_1 + 0xa5054 + uVar3 * 4) + -1;
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}

