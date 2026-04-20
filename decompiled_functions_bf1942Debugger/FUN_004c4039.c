/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4039
 * Entry: 004c4039
 * Naming: address-based
 */


void FUN_004c4039(int param_1,int param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar5 = 0;
  if (*(int *)(in_EAX + 0x1698) != 0) {
    do {
      uVar12 = (uint)*(ushort *)(*(int *)(in_EAX + 0x169c) + uVar5 * 2);
      uVar11 = (uint)*(byte *)(uVar5 + *(int *)(in_EAX + 0x1690));
      uVar5 = uVar5 + 1;
      if (uVar12 == 0) {
        iVar6 = *(int *)(in_EAX + 0x16b4);
        puVar1 = (ushort *)(param_1 + uVar11 * 4);
        uVar11 = (uint)puVar1[1];
        if ((int)(0x10 - uVar11) < iVar6) {
          uVar3 = *puVar1;
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar3 << ((byte)iVar6 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10 + uVar11;
          *(ushort *)(in_EAX + 0x16b0) = uVar3 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *puVar1 << ((byte)iVar6 & 0x1f);
          iVar6 = iVar6 + uVar11;
        }
LAB_004c4339:
        *(int *)(in_EAX + 0x16b4) = iVar6;
      }
      else {
        uVar10 = (uint)(byte)(&DAT_00b32bd8)[uVar11];
        iVar7 = uVar10 * 4;
        uVar8 = (uint)*(ushort *)(iVar7 + 0x406 + param_1);
        iVar9 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - uVar8) < iVar9) {
          uVar3 = *(ushort *)(param_1 + 0x404 + uVar10 * 4);
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar3 << ((byte)iVar9 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar3 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) |
               *(short *)(param_1 + 0x404 + uVar10 * 4) << ((byte)iVar9 & 0x1f);
        }
        *(uint *)(in_EAX + 0x16b4) = iVar9 + uVar8;
        iVar9 = *(int *)(&DAT_00b32390 + iVar7);
        if (iVar9 != 0) {
          iVar6 = uVar11 - *(int *)(&DAT_00b32cd8 + iVar7);
          iVar7 = *(int *)(in_EAX + 0x16b4);
          if (0x10 - iVar9 < iVar7) {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
            *(ushort *)(in_EAX + 0x16b0) =
                 (ushort)iVar6 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
          }
          *(int *)(in_EAX + 0x16b4) = iVar7 + iVar9;
        }
        uVar11 = uVar12 - 1;
        if (uVar11 < 0x100) {
          bVar2 = (&DAT_00b329d7)[uVar12];
        }
        else {
          bVar2 = (&DAT_00b32ad8)[uVar11 >> 7];
        }
        iVar7 = (uint)bVar2 * 4;
        puVar1 = (ushort *)(iVar7 + param_2);
        uVar3 = puVar1[1];
        iVar9 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - (uint)uVar3) < iVar9) {
          uVar4 = *puVar1;
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar4 << ((byte)iVar9 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *puVar1 << ((byte)iVar9 & 0x1f);
        }
        iVar9 = iVar9 + (uint)uVar3;
        *(int *)(in_EAX + 0x16b4) = iVar9;
        iVar6 = *(int *)(&DAT_00b32408 + iVar7);
        if (iVar6 != 0) {
          iVar7 = uVar11 - *(int *)(&DAT_00b32d50 + iVar7);
          if (0x10 - iVar6 < iVar9) {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar7 << ((byte)iVar9 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10 + iVar6;
            *(ushort *)(in_EAX + 0x16b0) =
                 (ushort)iVar7 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar7 << ((byte)iVar9 & 0x1f));
            iVar6 = iVar9 + iVar6;
          }
          goto LAB_004c4339;
        }
      }
    } while (uVar5 < *(uint *)(in_EAX + 0x1698));
  }
  uVar3 = *(ushort *)(param_1 + 0x402);
  iVar9 = *(int *)(in_EAX + 0x16b4);
  if ((int)(0x10 - (uint)uVar3) < iVar9) {
    uVar4 = *(ushort *)(param_1 + 0x400);
    *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar4 << ((byte)iVar9 & 0x1f);
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
    *(ushort *)(in_EAX + 0x16b0) = uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | *(short *)(param_1 + 0x400) << ((byte)iVar9 & 0x1f);
  }
  *(uint *)(in_EAX + 0x16b4) = iVar9 + (uint)uVar3;
  *(uint *)(in_EAX + 0x16ac) = (uint)*(ushort *)(param_1 + 0x402);
  return;
}


