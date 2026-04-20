/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4b02
 * Entry: 004c4b02
 * Naming: address-based
 */


void FUN_004c4b02(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  uint uVar4;
  int in_EDX;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  int local_8;
  
  local_8 = 0;
  if (*(int *)(in_ECX + 0x7c) < 1) {
    uVar4 = param_1 + 5;
  }
  else {
    if (*(char *)(in_ECX + 0x1c) == '\x02') {
      FUN_004c43ed();
    }
    FUN_004c4673(in_ECX + 0xb10);
    FUN_004c4673(in_ECX + 0xb1c);
    local_8 = FUN_004c4856();
    uVar5 = *(int *)(in_ECX + 0x16a0) + 10U >> 3;
    uVar4 = *(int *)(in_ECX + 0x16a4) + 10U >> 3;
    if (uVar5 < uVar4) goto LAB_004c4b6a;
  }
  uVar5 = uVar4;
LAB_004c4b6a:
  if ((uVar5 < param_1 + 4U) || (in_EDX == 0)) {
    iVar1 = *(int *)(in_ECX + 0x16b4);
    bVar3 = (byte)iVar1;
    if (uVar4 == uVar5) {
      iVar2 = param_2 + 2;
      if (iVar1 < 0xe) {
        *(ushort *)(in_ECX + 0x16b0) =
             *(ushort *)(in_ECX + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(int *)(in_ECX + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(in_ECX + 0x16b0) =
             *(ushort *)(in_ECX + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
             *(undefined1 *)(in_ECX + 0x16b0);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
             *(undefined1 *)(in_ECX + 0x16b1);
        iVar1 = *(int *)(in_ECX + 0x16b4);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(int *)(in_ECX + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(in_ECX + 0x16b0) = (ushort)iVar2 >> (0x10U - (char)iVar1 & 0x1f);
      }
      puVar7 = &DAT_00b32960;
      puVar6 = &DAT_00b324e0;
    }
    else {
      if (iVar1 < 0xe) {
        *(ushort *)(in_ECX + 0x16b0) =
             *(ushort *)(in_ECX + 0x16b0) | (ushort)(param_2 + 4 << (bVar3 & 0x1f));
        *(int *)(in_ECX + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(in_ECX + 0x16b0) =
             *(ushort *)(in_ECX + 0x16b0) | (ushort)(param_2 + 4 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
             *(undefined1 *)(in_ECX + 0x16b0);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
             *(undefined1 *)(in_ECX + 0x16b1);
        iVar1 = *(int *)(in_ECX + 0x16b4);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(int *)(in_ECX + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(in_ECX + 0x16b0) = (ushort)(param_2 + 4) >> (0x10U - (char)iVar1 & 0x1f);
      }
      FUN_004c3d70(*(int *)(in_ECX + 0xb14) + 1,*(int *)(in_ECX + 0xb20) + 1,local_8 + 1);
      puVar7 = (undefined *)(in_ECX + 0x980);
      puVar6 = (undefined *)(in_ECX + 0x8c);
    }
    FUN_004c4039(puVar6,puVar7);
  }
  else {
    FUN_004c48b0(param_1,param_2);
  }
  FUN_004c354d();
  if (param_2 != 0) {
    FUN_004c44d0();
  }
  return;
}


