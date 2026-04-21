// Function: FUN_006cd760
// Address: 006cd760


undefined4 FUN_006cd760(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  
  piVar9 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar9 != (int *)0x0) {
    iVar10 = (**(code **)(*DAT_0097d764 + 0xb0))();
    piVar1 = *(int **)(iVar10 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      piVar1 = (int *)piVar2[4];
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[0x13];
        cVar8 = FUN_005431e0();
        if (cVar8 != '\0') {
          piVar11 = (int *)(**(code **)(*piVar9 + 0x38))();
          fVar4 = *(float *)(iVar3 + 0x1e4);
          pfVar12 = (float *)(**(code **)(*piVar1 + 0x34))();
          fVar5 = *pfVar12;
          fVar6 = pfVar12[1];
          fVar7 = pfVar12[2];
          pfVar12 = (float *)(**(code **)(*piVar11 + 0x34))();
          fVar5 = SQRT((fVar6 - pfVar12[1]) * (fVar6 - pfVar12[1]) +
                       (fVar5 - *pfVar12) * (fVar5 - *pfVar12) +
                       (fVar7 - pfVar12[2]) * (fVar7 - pfVar12[2]));
          if ((fVar5 < fVar4 != (fVar5 == fVar4)) && (cVar8 = FUN_005431e0(), cVar8 != '\0')) {
            return 1;
          }
        }
      }
      FUN_00742f70();
      piVar1 = *(int **)(iVar10 + 4);
    }
    iVar10 = (**(code **)(*piVar9 + 0x38))();
    piVar9 = (int *)(**(code **)(**(int **)(iVar10 + 0x4c) + 8))(DAT_008de480);
    if ((piVar9 != (int *)0x0) && (iVar10 = (**(code **)(*piVar9 + 0x80))(), iVar10 == 3)) {
      return 1;
    }
  }
  return 0;
}


