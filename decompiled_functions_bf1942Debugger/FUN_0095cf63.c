/*
 * Program: BF1942_r.exe
 * Function: FUN_0095cf63
 * Entry: 0095cf63
 * Naming: address-based
 */


void FUN_0095cf63(void)

{
  undefined2 *puVar1;
  ushort *puVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int unaff_EDI;
  
  iVar6 = *(int *)(unaff_EDI + 0x154);
  uVar5 = (((uint)*(byte *)(iVar6 + 0x16c + unaff_EDI) << 5 ^
           (uint)*(byte *)(iVar6 + 0x16d + unaff_EDI)) << 5 ^
          (uint)*(byte *)(iVar6 + 0x16e + unaff_EDI)) * 0x9f5f >> 5 & 0x3fff;
  puVar1 = (undefined2 *)(unaff_EDI + 0xd16c + uVar5 * 2);
  *(undefined2 *)(unaff_EDI + 0x1516c + iVar6 * 2) = *puVar1;
  uVar3 = *(undefined2 *)(unaff_EDI + 0x1516c + *(int *)(unaff_EDI + 0x154) * 2);
  puVar2 = (ushort *)(unaff_EDI + 0x47168 + uVar5 * 2);
  uVar4 = *puVar2;
  uVar9 = (uint)uVar4;
  *puVar2 = uVar4 + 1;
  uVar5 = *(uint *)(unaff_EDI + 0xc);
  if ((uVar5 < uVar9) && (uVar5 != 0)) {
    uVar9 = uVar5;
  }
  *puVar1 = *(undefined2 *)(unaff_EDI + 0x154);
  uVar5 = *(uint *)(unaff_EDI + 0x1c);
  *(uint *)(unaff_EDI + 0x28) = (uint)*(byte *)(*(int *)(unaff_EDI + 0x154) + 0x16c + unaff_EDI);
  if (uVar5 < *(uint *)(unaff_EDI + 0x24)) {
    iVar6 = FUN_0095cf1b();
    if ((iVar6 != 0) && (2 < *(uint *)(unaff_EDI + 0x24))) {
      FUN_0095ce3e(uVar3,uVar9);
    }
    if (uVar5 < *(uint *)(unaff_EDI + 0x1c)) {
      uVar5 = *(uint *)(unaff_EDI + 0xb8);
      if (uVar5 < *(uint *)(unaff_EDI + 0x154)) {
        iVar6 = -uVar5;
      }
      else {
        iVar6 = *(int *)(unaff_EDI + 0x15c) - uVar5;
      }
      *(uint *)(unaff_EDI + 0x20) = *(uint *)(unaff_EDI + 0x154) + iVar6;
    }
    *(undefined2 *)(unaff_EDI + 0x2e16a + *(int *)(unaff_EDI + 0x154) * 2) =
         *(undefined2 *)(unaff_EDI + 0x1c);
    if (*(int *)(unaff_EDI + 0x14) != 0) {
      piVar8 = (int *)(unaff_EDI + 0xc4);
      iVar6 = 0x20;
      do {
        iVar7 = *piVar8;
        if (iVar7 == 0) {
          piVar8[-0x24] = 0;
        }
        else {
          uVar5 = *(uint *)(unaff_EDI + 0x154);
          if (iVar7 - 1U < uVar5) {
            iVar7 = (uVar5 - iVar7) + 1;
          }
          else {
            iVar7 = (*(int *)(unaff_EDI + 0x15c) - iVar7) + 1 + uVar5;
          }
          piVar8[-0x24] = iVar7;
        }
        piVar8 = piVar8 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    if (*(uint *)(unaff_EDI + 0x24) == 0) {
      *(undefined4 *)(unaff_EDI + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(unaff_EDI + 0x20) = 0;
    *(short *)(unaff_EDI + 0x2e16a + *(int *)(unaff_EDI + 0x154) * 2) =
         *(short *)(unaff_EDI + 4) + 1;
  }
  FUN_0095cd1e();
  *(undefined2 *)
   (unaff_EDI + 0x4f168 + (uint)*(ushort *)(unaff_EDI + 0x16c + *(int *)(unaff_EDI + 0x154)) * 2) =
       *(undefined2 *)(unaff_EDI + 0x154);
  return;
}


