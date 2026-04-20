// Original: swd_accept
// Cleaned: swd::accept
// Address: 0x080E6EA0


void swd_accept(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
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
      uVar4 = (((uint)*(byte *)(param_1 + 0x5c + iVar8) << 5 ^
               (uint)*(byte *)(param_1 + 0x5d + iVar8)) << 5 ^
              (uint)*(byte *)(param_1 + 0x5e + iVar8)) * 0x9f5f >> 5 & 0x3fff;
      *(int *)(param_1 + 0xa5054 + uVar4 * 4) = *(int *)(param_1 + 0xa5054 + uVar4 * 4) + -1;
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar7 = *(int *)(param_1 + 0x44);
    uVar4 = *(uint *)(param_1 + 4);
    uVar5 = (((uint)*(byte *)(param_1 + 0x5c + iVar7) << 5 ^ (uint)*(byte *)(param_1 + 0x5d + iVar7)
             ) << 5 ^ (uint)*(byte *)(param_1 + 0x5e + iVar7)) * 0x9f5f >> 5 & 0x3fff;
    uVar1 = *(undefined4 *)(param_1 + 0x1105c + uVar5 * 4);
    *(int *)(param_1 + 0x1105c + uVar5 * 4) = iVar7;
    *(undefined4 *)(param_1 + 0x2105c + iVar7 * 4) = uVar1;
    *(uint *)(param_1 + 0x63058 + iVar7 * 4) = uVar4 + 1;
    *(int *)(param_1 + 0xa5054 + uVar5 * 4) = *(int *)(param_1 + 0xa5054 + uVar5 * 4) + 1;
    iVar2 = *(int *)(param_1 + 0x2c);
    pbVar3 = *(byte **)(iVar2 + 0x1c);
    if (pbVar3 < *(byte **)(iVar2 + 0x24)) {
      uVar5 = (uint)*pbVar3;
      *(byte **)(iVar2 + 0x1c) = pbVar3 + 1;
    }
    else {
      uVar5 = 0xffffffff;
    }
    if ((int)uVar5 < 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
LAB_080e6fb3:
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x40);
      *(char *)(param_1 + 0x5c + uVar6) = (char)uVar5;
      if (uVar6 < uVar4) {
        *(char *)(uVar6 + *(int *)(param_1 + 0x50)) = (char)uVar5;
        iVar8 = *(int *)(param_1 + 0x48);
        iVar7 = *(int *)(param_1 + 0x44);
        goto LAB_080e6fb3;
      }
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    *(uint *)(param_1 + 0x40) = uVar6 + 1;
    if (uVar6 + 1 == iVar2) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(int *)(param_1 + 0x44) = iVar7 + 1;
    if (iVar7 + 1 == iVar2) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(int *)(param_1 + 0x48) = iVar8 + 1;
    if (iVar8 + 1 == iVar2) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  } while( true );
}

