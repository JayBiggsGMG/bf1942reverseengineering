// Function: FUN_00661910
// Address: 00661910


/* WARNING: Removing unreachable block (ram,0x006619f1) */
/* WARNING: Removing unreachable block (ram,0x00661a24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00661910(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  
  bVar8 = param_2 < _DAT_008c53c8;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  fVar1 = _DAT_008c53c8;
  if ((bVar8) && (fVar1 = param_2, param_2 < _DAT_008c41e8)) {
    fVar1 = _DAT_008c41e8;
  }
  *(float *)(param_1 + 0x44) = fVar1;
  fVar1 = _DAT_008c53c8;
  if ((param_3 < _DAT_008c53c8) && (fVar1 = param_3, param_3 < _DAT_008c41e8)) {
    fVar1 = _DAT_008c41e8;
  }
  *(float *)(param_1 + 0x48) = fVar1;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(param_2,param_3,param_4,param_1 + 0x14,param_5);
  (**(code **)(*DAT_009a99d4 + 0x30))();
  (**(code **)(*DAT_009a99d4 + 0x30))();
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  pcVar3 = (char *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x24))();
  iVar4 = 7;
  bVar8 = true;
  pcVar7 = "Select";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar3 == *pcVar7;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  if (!bVar8) {
    return;
  }
  uVar6 = 0;
  iVar4 = 0;
  do {
    while( true ) {
      if (*(int *)(param_1 + 0xac) == 0) {
        return;
      }
      if ((uint)((*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac)) / 0x14) <= uVar6) {
        return;
      }
      fVar1 = (float)*(int *)(param_1 + 0xbc);
      pfVar5 = (float *)(*(int *)(param_1 + 0xac) + iVar4);
      if (*(int *)(param_1 + 0xbc) < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      if ((*pfVar5 <= fVar1) && (fVar1 < pfVar5[2] != (fVar1 == pfVar5[2]))) break;
LAB_00661b14:
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x14;
    }
    fVar1 = (float)*(int *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc0) < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    if ((fVar1 < pfVar5[1]) || (fVar1 < pfVar5[3] == (fVar1 == pfVar5[3]))) goto LAB_00661b14;
    uVar6 = uVar6 + 1;
    *(float *)(param_1 + 0xb8) = pfVar5[4];
    iVar4 = iVar4 + 0x14;
  } while( true );
}


