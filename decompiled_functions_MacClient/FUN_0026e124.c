/*
 * Program: Battlefield 1942
 * Function: FUN_0026e124
 * Entry: 0026e124
 * Naming: address-based
 */


void FUN_0026e124(int param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  
  uVar7 = 0;
  iVar8 = 0;
  uVar6 = 0;
  if (param_3 != 0) {
    if (8 < ((ulonglong)param_3 + 3 << 0x20) >> 0x22) {
      uVar9 = ((ulonglong)param_3 - 1 << 0x20) >> 0x25;
      uVar3 = (ulonglong)param_3 - 0x20 & 0xffffffff;
      while (uVar3 != 0) {
        iVar1 = (int)param_2;
        iVar4 = param_1 + uVar6;
        *(char *)(param_1 + uVar6) = (char)*(undefined4 *)(iVar1 + iVar8);
        *(char *)(iVar4 + 1) = (char)((uint)*(undefined4 *)(iVar1 + iVar8) >> 8);
        *(char *)(iVar4 + 2) = (char)((uint)*(undefined4 *)(iVar1 + iVar8) >> 0x10);
        *(char *)(iVar4 + 3) = (char)((uint)*(undefined4 *)(iVar1 + iVar8) >> 0x18);
        iVar2 = (int)((uVar7 + 1 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 4) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 5) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 6) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 7) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar7 + 2 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 8) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 9) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 10) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 0xb) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar7 + 3 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 0xc) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 0xd) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 0xe) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 0xf) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar7 + 4 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 0x10) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 0x11) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 0x12) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 0x13) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar7 + 5 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 0x14) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 0x15) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 0x16) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        uVar3 = uVar7 + 7;
        *(char *)(iVar4 + 0x17) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar7 + 6 & 0x3fffffff) << 2);
        uVar7 = uVar7 + 8;
        iVar8 = iVar8 + 0x20;
        *(char *)(iVar4 + 0x18) = (char)*(undefined4 *)(iVar1 + iVar2);
        uVar6 = uVar6 + 0x20;
        *(char *)(iVar4 + 0x19) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 0x1a) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 0x1b) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        iVar2 = (int)((uVar3 & 0x3fffffff) << 2);
        *(char *)(iVar4 + 0x1c) = (char)*(undefined4 *)(iVar1 + iVar2);
        *(char *)(iVar4 + 0x1d) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 8);
        *(char *)(iVar4 + 0x1e) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x10);
        *(char *)(iVar4 + 0x1f) = (char)((uint)*(undefined4 *)(iVar1 + iVar2) >> 0x18);
        uVar9 = uVar9 - 1;
        uVar3 = uVar9;
      }
    }
    uVar9 = ((ulonglong)((param_3 + 3) - uVar6) << 0x20) >> 0x22;
    param_2 = param_2 + (uVar7 & 0x3fffffff) * 4;
    if (uVar6 < param_3) {
      do {
        puVar5 = (undefined4 *)param_2;
        iVar8 = param_1 + uVar6;
        *(char *)(param_1 + uVar6) = (char)*puVar5;
        uVar6 = uVar6 + 4;
        *(char *)(iVar8 + 1) = (char)((uint)*puVar5 >> 8);
        *(char *)(iVar8 + 2) = (char)((uint)*puVar5 >> 0x10);
        param_2 = param_2 + 4;
        *(char *)(iVar8 + 3) = (char)((uint)*puVar5 >> 0x18);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  return;
}


