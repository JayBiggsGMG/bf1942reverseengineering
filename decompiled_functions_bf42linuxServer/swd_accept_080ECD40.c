// Original: swd_accept
// Cleaned: swd::accept
// Address: 0x080ECD40


void swd_accept(int param_1,int param_2)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  do {
    param_2 = param_2 + -1;
    if (param_2 == -1) {
      return;
    }
    iVar8 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x54) == 0) {
      psVar1 = (short *)(param_1 + 0x1f058 +
                        ((((uint)*(byte *)(param_1 + 0x5c + iVar8) << 5 ^
                          (uint)*(byte *)(param_1 + 0x5d + iVar8)) << 5 ^
                         (uint)*(byte *)(param_1 + 0x5e + iVar8)) * 0x9f5f >> 5 & 0x3fff) * 2);
      *psVar1 = *psVar1 + -1;
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar7 = *(int *)(param_1 + 0x44);
    uVar5 = (((uint)*(byte *)(param_1 + 0x5c + iVar7) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + iVar7)
             ) << 5 ^ (uint)*(byte *)(param_1 + 0x5e + iVar7)) * 0x9f5f >> 5 & 0x3fff;
    psVar1 = (short *)(param_1 + 0x1f058 + uVar5 * 2);
    *psVar1 = *psVar1 + 1;
    *(undefined2 *)(param_1 + 0xd05c + iVar7 * 2) = *(undefined2 *)(param_1 + 0x505c + uVar5 * 2);
    *(undefined2 *)(param_1 + 0x505c + uVar5 * 2) = *(undefined2 *)(param_1 + 0x44);
    *(short *)(param_1 + 0x1605a + iVar7 * 2) = *(short *)(param_1 + 4) + 1;
    iVar3 = *(int *)(param_1 + 0x2c);
    pbVar4 = *(byte **)(iVar3 + 0x1c);
    if (pbVar4 < *(byte **)(iVar3 + 0x24)) {
      uVar5 = (uint)*pbVar4;
      *(byte **)(iVar3 + 0x1c) = pbVar4 + 1;
    }
    else {
      uVar5 = 0xffffffff;
    }
    if ((int)uVar5 < 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
LAB_080ece3b:
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x40);
      uVar2 = *(uint *)(param_1 + 4);
      *(char *)(param_1 + 0x5c + uVar6) = (char)uVar5;
      if (uVar6 < uVar2) {
        *(char *)(uVar6 + *(int *)(param_1 + 0x50)) = (char)uVar5;
        iVar8 = *(int *)(param_1 + 0x48);
        iVar7 = *(int *)(param_1 + 0x44);
        goto LAB_080ece3b;
      }
    }
    iVar3 = *(int *)(param_1 + 0x4c);
    *(uint *)(param_1 + 0x40) = uVar6 + 1;
    if (uVar6 + 1 == iVar3) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(int *)(param_1 + 0x44) = iVar7 + 1;
    if (iVar7 + 1 == iVar3) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(int *)(param_1 + 0x48) = iVar8 + 1;
    if (iVar8 + 1 == iVar3) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  } while( true );
}

