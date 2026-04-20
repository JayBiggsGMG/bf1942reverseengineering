/*
 * Program: BF1942_r.exe
 * Function: FUN_00962e5c
 * Entry: 00962e5c
 * Naming: address-based
 */


void FUN_00962e5c(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int in_EAX;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(in_EAX + 0x44);
  uVar6 = (((uint)*(byte *)(iVar7 + 0x5c + in_EAX) << 5 ^ (uint)*(byte *)(iVar7 + 0x5d + in_EAX)) <<
           5 ^ (uint)*(byte *)(iVar7 + 0x5e + in_EAX)) * 0x9f5f >> 5 & 0x3fff;
  puVar1 = (undefined4 *)(in_EAX + 0x1105c + uVar6 * 4);
  *(undefined4 *)(in_EAX + 0x2105c + iVar7 * 4) = *puVar1;
  uVar3 = *(undefined4 *)(in_EAX + 0x2105c + *(int *)(in_EAX + 0x44) * 4);
  puVar2 = (uint *)(in_EAX + 0xa5054 + uVar6 * 4);
  uVar6 = *puVar2;
  *puVar2 = uVar6 + 1;
  uVar4 = *(uint *)(in_EAX + 0xc);
  if ((uVar4 < uVar6) && (uVar4 != 0)) {
    uVar6 = uVar4;
  }
  *puVar1 = *(undefined4 *)(in_EAX + 0x44);
  uVar4 = *(uint *)(in_EAX + 0x24);
  *(uint *)(in_EAX + 0x28) = (uint)*(byte *)(*(int *)(in_EAX + 0x44) + 0x5c + in_EAX);
  uVar5 = *(uint *)(in_EAX + 0x1c);
  if (uVar5 < uVar4) {
    if (2 < uVar4) {
      in_EAX = FUN_00962daf(uVar3,uVar6);
    }
    if (uVar5 < *(uint *)(in_EAX + 0x1c)) {
      uVar6 = *(uint *)(in_EAX + 0x30);
      if (uVar6 < *(uint *)(in_EAX + 0x44)) {
        iVar7 = -uVar6;
      }
      else {
        iVar7 = *(int *)(in_EAX + 0x4c) - uVar6;
      }
      *(uint *)(in_EAX + 0x20) = *(uint *)(in_EAX + 0x44) + iVar7;
    }
    *(uint *)(in_EAX + 0x63058 + *(int *)(in_EAX + 0x44) * 4) = *(uint *)(in_EAX + 0x1c);
  }
  else {
    if (uVar4 == 0) {
      *(undefined4 *)(in_EAX + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(in_EAX + 0x20) = 0;
    *(int *)(in_EAX + 0x63058 + *(int *)(in_EAX + 0x44) * 4) = *(int *)(in_EAX + 4) + 1;
  }
  FUN_00962cf4(*(undefined4 *)(in_EAX + 0x48));
  return;
}


