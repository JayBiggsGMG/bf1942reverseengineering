// Original: swd_accept
// Cleaned: swd::accept
// Address: 0x080F6400


void swd_accept(int param_1,int param_2)

{
  short *psVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  do {
    param_2 = param_2 + -1;
    if (param_2 == -1) {
      return;
    }
    uVar9 = *(uint *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x54) == 0) {
      psVar1 = (short *)(param_1 + 0x15058 +
                        ((((uint)*(byte *)(param_1 + 0x5c + uVar9) << 5 ^
                          (uint)*(byte *)(param_1 + 0x5d + uVar9)) << 5 ^
                         (uint)*(byte *)(param_1 + 0x5e + uVar9)) * 0x9f5f >> 5 & 0x3fff) * 2);
      *psVar1 = *psVar1 + -1;
      uVar6 = (uint)*(ushort *)(uVar9 + 0x5c + param_1);
      if (*(ushort *)(param_1 + 0x1d058 + uVar6 * 2) == uVar9) {
        *(undefined2 *)(param_1 + 0x1d058 + uVar6 * 2) = 0xffff;
      }
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar8 = *(int *)(param_1 + 0x44);
    uVar3 = *(undefined2 *)(param_1 + 0x44);
    uVar6 = (((uint)*(byte *)(param_1 + 0x5c + iVar8) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + iVar8)
             ) << 5 ^ (uint)*(byte *)(param_1 + 0x5e + iVar8)) * 0x9f5f >> 5 & 0x3fff;
    psVar1 = (short *)(param_1 + 0x15058 + uVar6 * 2);
    *psVar1 = *psVar1 + 1;
    *(undefined2 *)(param_1 + 0xb05c + iVar8 * 2) = *(undefined2 *)(param_1 + 0x305c + uVar6 * 2);
    *(undefined2 *)(param_1 + 0x305c + uVar6 * 2) = uVar3;
    *(short *)(param_1 + 0x1005a + iVar8 * 2) = *(short *)(param_1 + 4) + 1;
    *(undefined2 *)(param_1 + 0x1d058 + (uint)*(ushort *)(iVar8 + 0x5c + param_1) * 2) = uVar3;
    iVar4 = *(int *)(param_1 + 0x2c);
    pbVar5 = *(byte **)(iVar4 + 0x1c);
    if (pbVar5 < *(byte **)(iVar4 + 0x24)) {
      uVar6 = (uint)*pbVar5;
      *(byte **)(iVar4 + 0x1c) = pbVar5 + 1;
    }
    else {
      uVar6 = 0xffffffff;
    }
    if ((int)uVar6 < 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
LAB_080f6537:
      uVar7 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x40);
      uVar2 = *(uint *)(param_1 + 4);
      *(char *)(param_1 + 0x5c + uVar7) = (char)uVar6;
      if (uVar7 < uVar2) {
        *(char *)(uVar7 + *(int *)(param_1 + 0x50)) = (char)uVar6;
        uVar9 = *(uint *)(param_1 + 0x48);
        iVar8 = *(int *)(param_1 + 0x44);
        goto LAB_080f6537;
      }
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    *(uint *)(param_1 + 0x40) = uVar7 + 1;
    if (uVar7 + 1 == iVar4) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(int *)(param_1 + 0x44) = iVar8 + 1;
    if (iVar8 + 1 == iVar4) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(uint *)(param_1 + 0x48) = uVar9 + 1;
    if (uVar9 + 1 == iVar4) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  } while( true );
}

