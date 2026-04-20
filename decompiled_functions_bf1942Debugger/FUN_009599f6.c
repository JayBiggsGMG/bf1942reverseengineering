/*
 * Program: BF1942_r.exe
 * Function: FUN_009599f6
 * Entry: 009599f6
 * Naming: address-based
 */


void FUN_009599f6(void)

{
  undefined2 *puVar1;
  ushort *puVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_EDI;
  
  iVar8 = *(int *)(unaff_EDI + 0x44);
  uVar6 = (((uint)*(byte *)(iVar8 + 0x5c + unaff_EDI) << 5 ^
           (uint)*(byte *)(iVar8 + 0x5d + unaff_EDI)) << 5 ^
          (uint)*(byte *)(iVar8 + 0x5e + unaff_EDI)) * 0x9f5f >> 5 & 0x3fff;
  puVar1 = (undefined2 *)(unaff_EDI + 0x305c + uVar6 * 2);
  *(undefined2 *)(unaff_EDI + 0xb05c + iVar8 * 2) = *puVar1;
  uVar3 = *(undefined2 *)(unaff_EDI + 0xb05c + *(int *)(unaff_EDI + 0x44) * 2);
  puVar2 = (ushort *)(unaff_EDI + 0x15058 + uVar6 * 2);
  uVar4 = *puVar2;
  uVar9 = (uint)uVar4;
  *puVar2 = uVar4 + 1;
  uVar6 = *(uint *)(unaff_EDI + 0xc);
  if ((uVar6 < uVar9) && (uVar6 != 0)) {
    uVar9 = uVar6;
  }
  *puVar1 = *(undefined2 *)(unaff_EDI + 0x44);
  uVar6 = *(uint *)(unaff_EDI + 0x1c);
  puVar2 = (ushort *)(*(int *)(unaff_EDI + 0x44) + 0x5c + unaff_EDI);
  *(uint *)(unaff_EDI + 0x28) = (uint)(byte)*puVar2;
  uVar5 = *(uint *)(unaff_EDI + 0x24);
  if (uVar6 < uVar5) {
    uVar7 = (uint)*(ushort *)(unaff_EDI + 0x1d058 + (uint)*puVar2 * 2);
    if (uVar7 != 0xffff) {
      if (uVar6 < 2) {
        *(undefined4 *)(unaff_EDI + 0x1c) = 2;
        *(uint *)(unaff_EDI + 0x30) = uVar7;
      }
      if (2 < uVar5) {
        FUN_00959914(uVar3,uVar9);
      }
    }
    if (uVar6 < *(uint *)(unaff_EDI + 0x1c)) {
      uVar6 = *(uint *)(unaff_EDI + 0x30);
      if (uVar6 < *(uint *)(unaff_EDI + 0x44)) {
        iVar8 = -uVar6;
      }
      else {
        iVar8 = *(int *)(unaff_EDI + 0x4c) - uVar6;
      }
      *(uint *)(unaff_EDI + 0x20) = *(uint *)(unaff_EDI + 0x44) + iVar8;
    }
    *(undefined2 *)(unaff_EDI + 0x1005a + *(int *)(unaff_EDI + 0x44) * 2) =
         *(undefined2 *)(unaff_EDI + 0x1c);
  }
  else {
    if (uVar5 == 0) {
      *(undefined4 *)(unaff_EDI + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(unaff_EDI + 0x20) = 0;
    *(short *)(unaff_EDI + 0x1005a + *(int *)(unaff_EDI + 0x44) * 2) = *(short *)(unaff_EDI + 4) + 1
    ;
  }
  FUN_00959824();
  *(undefined2 *)
   (unaff_EDI + 0x1d058 + (uint)*(ushort *)(unaff_EDI + 0x5c + *(int *)(unaff_EDI + 0x44)) * 2) =
       *(undefined2 *)(unaff_EDI + 0x44);
  return;
}


