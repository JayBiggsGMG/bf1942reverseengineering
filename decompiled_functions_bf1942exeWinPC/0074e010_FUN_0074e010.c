// Function: FUN_0074e010
// Address: 0074e010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0074e010(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piStack_28;
  float fStack_24;
  undefined1 auStack_20 [28];
  
  iVar6 = *DAT_00a89fb8;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar4 = (int *)(**(code **)(iVar6 + 0xec))(uVar3);
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x1c))();
  iVar6 = *DAT_00a89fb8;
  piStack_28 = DAT_00a89fb8;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar4 = (int *)(**(code **)(iVar6 + 0xec))(uVar3);
  iVar6 = (**(code **)(*piVar4 + 0x1c))();
  fVar1 = *(float *)(iVar6 + 0xc) - *pfVar5;
  fVar2 = *(float *)(iVar6 + 0x14) - pfVar5[2];
  if (fVar2 <= fVar1) {
    if ((fVar2 < fVar1) && (fVar2 != _DAT_008c41ac)) {
      iVar6 = FUN_00804af0();
      if (1 < iVar6) {
        piStack_28 = (int *)*pfVar5;
        fVar1 = fVar1 / (float)(iVar6 + 1);
        fStack_24 = fVar2 * _DAT_008c4220 + pfVar5[2];
        if (0 < iVar6) {
          pfVar5 = (float *)FUN_0040caf0(0);
          do {
            *pfVar5 = fVar1 + *pfVar5;
            FUN_00748810(&piStack_28);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        return (float10)fVar1;
      }
    }
  }
  else if (fVar1 != _DAT_008c41ac) {
    iVar6 = FUN_00804af0();
    if (1 < iVar6) {
      fStack_24 = pfVar5[2];
      fVar2 = fVar2 / (float)(iVar6 + 1);
      piStack_28 = (int *)(fVar1 * _DAT_008c4220 + *pfVar5);
      if (0 < iVar6) {
        pfVar5 = (float *)FUN_0040caf0(1);
        do {
          *pfVar5 = fVar2 + *pfVar5;
          FUN_00748810(&piStack_28);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      return (float10)fVar2;
    }
  }
  iVar6 = *DAT_00a89fb8;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar4 = (int *)(**(code **)(iVar6 + 0xec))(uVar3);
  puVar7 = auStack_20;
  (**(code **)(*piVar4 + 0x1c))(puVar7);
  FUN_005ae940(puVar7);
  iVar6 = *DAT_00a89fb8;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar4 = (int *)(**(code **)(iVar6 + 0xec))(uVar3);
  puVar7 = &stack0xffffffd0;
  (**(code **)(*piVar4 + 0x1c))(puVar7);
  FUN_005ae940(puVar7);
  FUN_00748810(&stack0xffffffd0);
  iVar6 = *DAT_00a89fb8;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar4 = (int *)(**(code **)(iVar6 + 0xec))(uVar3);
  iVar6 = (**(code **)(*piVar4 + 0x1c))();
  if (*(char *)(iVar6 + 0x20) != '\0') {
    FUN_005ae9a0();
  }
  return (float10)*(float *)(iVar6 + 0x1c);
}


