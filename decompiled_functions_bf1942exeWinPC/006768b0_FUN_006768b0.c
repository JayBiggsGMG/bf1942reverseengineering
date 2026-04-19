// Function: FUN_006768b0
// Address: 006768b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006768b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar9 = 0;
  uVar8 = 8;
  cVar1 = (*(int *)(param_1 + 0x18) != 0) + 'e';
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    iVar2 = (**(code **)(*DAT_009a99d4 + 0x16c))();
    if (iVar2 == 2) {
      uVar8 = 0x18;
      uVar9 = 2;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x1c);
  if ((uVar7 & 0x20) == 0) {
    if ((uVar7 & 5) != 0) {
      uVar9 = 1;
      if ((uVar7 & 8) == 0) {
        uVar10 = 1;
      }
      else {
        uVar10 = 2;
        uVar8 = 0;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))
                (*(int **)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x38),uVar8,cVar1,uVar10,
                 param_1 + 0x20);
      _DAT_009c9d50 = _DAT_009c9d50 + 1;
    }
    if ((*(uint *)(param_1 + 0x1c) & 2) != 0) {
      if ((*(uint *)(param_1 + 0x1c) & 8) == 0) {
        uVar8 = 0x208;
      }
      else {
        uVar9 = 2;
        uVar8 = 0x200;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))
                (*(int **)(param_1 + 0x14),DAT_00959d84,uVar8,cVar1,uVar9,param_1 + 0x20);
      _DAT_009c9d50 = _DAT_009c9d50 + 1;
    }
    for (uVar7 = 0;
        (iVar2 = *(int *)(param_1 + 0x2c), iVar2 != 0 &&
        (uVar7 < (uint)(*(int *)(param_1 + 0x30) - iVar2 >> 2))); uVar7 = uVar7 + 1) {
      (**(code **)(**(int **)(iVar2 + uVar7 * 4) + 0x48))(*(undefined4 *)(param_1 + 0x20));
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x60))();
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar3 = (undefined4 *)FUN_0045baf0(DAT_00959d88);
      *(undefined4 **)(param_1 + 0x24) = puVar3;
      uVar7 = DAT_00959d88;
      if (puVar3 != (undefined4 *)0x0) {
        for (uVar6 = DAT_00959d88 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar3 = 0;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
      }
    }
    for (uVar7 = 0;
        (iVar2 = *(int *)(param_1 + 0x2c), iVar2 != 0 &&
        (uVar7 < (uint)(*(int *)(param_1 + 0x30) - iVar2 >> 2))); uVar7 = uVar7 + 1) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar2 + uVar7 * 4) + 8))(DAT_00914b94);
      iVar2 = *(int *)(param_1 + 0x24);
      iVar5 = (**(code **)(*piVar4 + 100))();
      if (iVar5 != iVar2) {
        (**(code **)(*piVar4 + 0x68))(iVar2);
      }
    }
  }
  return 1;
}


