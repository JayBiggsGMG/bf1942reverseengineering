// Function: FUN_0065f360
// Address: 0065f360


/* WARNING: Removing unreachable block (ram,0x0065f41c) */
/* WARNING: Removing unreachable block (ram,0x0065f44c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0065f360(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  
  bVar2 = param_2 < _DAT_008c53c8;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
  fVar3 = _DAT_008c53c8;
  if ((bVar2) && (fVar3 = param_2, param_2 < _DAT_008c41e8)) {
    fVar3 = _DAT_008c41e8;
  }
  *(float *)(param_1 + 0x50) = fVar3;
  fVar3 = _DAT_008c53c8;
  if ((param_3 < _DAT_008c53c8) && (fVar3 = param_3, param_3 < _DAT_008c41e8)) {
    fVar3 = _DAT_008c41e8;
  }
  *(float *)(param_1 + 0x54) = fVar3;
  (**(code **)(*DAT_009a99d4 + 0x30))();
  (**(code **)(*DAT_009a99d4 + 0x30))();
  uVar4 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  uVar4 = FUN_00804af0();
  *(undefined4 *)(param_1 + 100) = uVar4;
  pcVar5 = (char *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x24))();
  if ((pcVar5 != "Select") &&
     (puVar6 = (undefined *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x24))(),
     puVar6 != &DAT_009193ac)) {
LAB_0065f52f:
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x10))(param_2,param_3,param_4,param_1 + 0x14,param_5)
    ;
    return;
  }
  uVar8 = 0;
  iVar7 = 0;
LAB_0065f490:
  do {
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14) <= uVar8))
    goto LAB_0065f52f;
    fVar3 = (float)*(int *)(param_1 + 0x60);
    pfVar1 = (float *)(*(int *)(param_1 + 0x30) + iVar7);
    if (*(int *)(param_1 + 0x60) < 0) {
      fVar3 = fVar3 + _DAT_008c40a0;
    }
    if ((*pfVar1 <= fVar3) && (fVar3 < pfVar1[2] != (fVar3 == pfVar1[2]))) {
      fVar3 = (float)*(int *)(param_1 + 100);
      if (*(int *)(param_1 + 100) < 0) {
        fVar3 = fVar3 + _DAT_008c40a0;
      }
      if ((pfVar1[1] <= fVar3) && (fVar3 < pfVar1[3] != (fVar3 == pfVar1[3]))) {
        uVar8 = uVar8 + 1;
        *(float *)(param_1 + 0x68) = pfVar1[4];
        iVar7 = iVar7 + 0x14;
        goto LAB_0065f490;
      }
    }
    uVar8 = uVar8 + 1;
    iVar7 = iVar7 + 0x14;
  } while( true );
}


