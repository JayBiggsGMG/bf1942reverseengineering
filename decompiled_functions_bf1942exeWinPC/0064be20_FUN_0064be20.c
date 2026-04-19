// Function: FUN_0064be20
// Address: 0064be20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064be20(undefined4 param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *unaff_EBX;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
  undefined4 local_14;
  int *local_10;
  int *piStack_c;
  int iStack_8;
  uint uStack_4;
  
  uVar10 = 0;
  local_14 = 0;
  local_10 = (int *)0x0;
  (**(code **)(*param_2 + 0x28))(0,2,0,&local_14,0);
  iVar4 = (**(code **)(*param_2 + 0x34))();
  iVar5 = (**(code **)(*param_2 + 0x30))();
  uVar8 = iVar4 * iVar5 * 4;
  if (uVar8 != 0) {
    do {
      bVar2 = -*(char *)(uVar10 + 3 + (int)unaff_EBX) - 1;
      *(byte *)(uVar10 + 3 + (int)unaff_EBX) = bVar2;
      fVar13 = (float)bVar2 * _DAT_008d5bc8;
      if (fVar13 != _DAT_008c41ac) {
        pfVar6 = (float *)FUN_0040caf0(0);
        fVar13 = _DAT_008c53c8 / fVar13;
        *pfVar6 = fVar13 * *pfVar6;
        pfVar6 = (float *)FUN_0040caf0(1);
        *pfVar6 = fVar13 * *pfVar6;
        pfVar6 = (float *)FUN_0040caf0(2);
        *pfVar6 = fVar13 * *pfVar6;
        uVar3 = FUN_00804af0();
        *(undefined1 *)(uVar10 + (int)unaff_EBX) = uVar3;
        uVar3 = FUN_00804af0();
        *(undefined1 *)(uVar10 + 1 + (int)unaff_EBX) = uVar3;
        uVar3 = FUN_00804af0();
        *(undefined1 *)(uVar10 + 2 + (int)unaff_EBX) = uVar3;
      }
      uVar10 = uVar10 + 4;
    } while (uVar10 < uVar8);
  }
  piVar7 = (int *)(**(code **)(*param_2 + 0x34))();
  uVar8 = (**(code **)(*param_2 + 0x30))();
  piVar1 = local_10;
  uVar10 = (**(code **)(*local_10 + 0x30))();
  uVar10 = uVar10 / uStack_4;
  iVar4 = (**(code **)(*piVar1 + 0x30))();
  uStack_4 = iVar4 << 2;
  iVar4 = (**(code **)(*piVar1 + 0x40))();
  if (piVar7 != (int *)0x0) {
    puVar9 = (undefined4 *)(uVar10 * iStack_8 * 4 + iVar4);
    local_10 = piVar7;
    do {
      puVar11 = unaff_EBX;
      puVar12 = puVar9;
      for (uVar10 = uVar8 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      unaff_EBX = unaff_EBX + uVar8;
      puVar9 = (undefined4 *)((int)puVar9 + uStack_4);
      local_10 = (int *)((int)local_10 + -1);
    } while (local_10 != (int *)0x0);
  }
  (**(code **)(*piStack_c + 0x2c))(0);
  return;
}


