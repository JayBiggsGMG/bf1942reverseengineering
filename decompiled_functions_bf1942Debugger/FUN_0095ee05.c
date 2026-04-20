/*
 * Program: BF1942_r.exe
 * Function: FUN_0095ee05
 * Entry: 0095ee05
 * Naming: address-based
 */


void FUN_0095ee05(void)

{
  undefined2 *puVar1;
  ushort *puVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int in_EAX;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  
  iVar7 = *(int *)(in_EAX + 0x44);
  uVar6 = (((uint)*(byte *)(iVar7 + 0x5c + in_EAX) << 5 ^ (uint)*(byte *)(iVar7 + 0x5d + in_EAX)) <<
           5 ^ (uint)*(byte *)(iVar7 + 0x5e + in_EAX)) * 0x9f5f >> 5 & 0x3fff;
  puVar1 = (undefined2 *)(in_EAX + 0x505c + uVar6 * 2);
  *(undefined2 *)(in_EAX + 0xd05c + iVar7 * 2) = *puVar1;
  uVar3 = *(undefined2 *)(in_EAX + 0xd05c + *(int *)(in_EAX + 0x44) * 2);
  puVar2 = (ushort *)(in_EAX + 0x1f058 + uVar6 * 2);
  uVar4 = *puVar2;
  uVar9 = (uint)uVar4;
  *puVar2 = uVar4 + 1;
  uVar6 = *(uint *)(in_EAX + 0xc);
  if ((uVar6 < uVar9) && (uVar6 != 0)) {
    uVar9 = uVar6;
  }
  *puVar1 = *(undefined2 *)(in_EAX + 0x44);
  iVar7 = *(int *)(in_EAX + 0x44);
  uVar6 = *(uint *)(in_EAX + 0x1c);
  *(uint *)(in_EAX + 0x28) = (uint)*(byte *)(iVar7 + 0x5c + in_EAX);
  uVar5 = *(uint *)(in_EAX + 0x24);
  if (uVar6 < uVar5) {
    if (2 < uVar5) {
      in_EAX = FUN_0095ed50(uVar3,uVar9);
    }
    if (uVar6 < *(uint *)(in_EAX + 0x1c)) {
      uVar6 = *(uint *)(in_EAX + 0x30);
      if (uVar6 < *(uint *)(in_EAX + 0x44)) {
        iVar7 = -uVar6;
      }
      else {
        iVar7 = *(int *)(in_EAX + 0x4c) - uVar6;
      }
      *(uint *)(in_EAX + 0x20) = *(uint *)(in_EAX + 0x44) + iVar7;
    }
    iVar7 = *(int *)(in_EAX + 0x44);
    sVar8 = *(short *)(in_EAX + 0x1c);
  }
  else {
    if (uVar5 == 0) {
      *(undefined4 *)(in_EAX + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(in_EAX + 0x20) = 0;
    sVar8 = *(short *)(in_EAX + 4) + 1;
  }
  *(short *)(in_EAX + 0x1605a + iVar7 * 2) = sVar8;
  FUN_0095ec8c(*(undefined4 *)(in_EAX + 0x48));
  return;
}


