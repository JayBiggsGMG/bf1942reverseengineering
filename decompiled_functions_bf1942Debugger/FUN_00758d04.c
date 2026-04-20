/*
 * Program: BF1942_r.exe
 * Function: FUN_00758d04
 * Entry: 00758d04
 * Naming: address-based
 */


void FUN_00758d04(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int in_ECX;
  int *piVar11;
  
  iVar10 = (**(code **)(*param_2 + 0x5c))();
  fVar2 = *(float *)(iVar10 + 0x30);
  fVar3 = *(float *)(iVar10 + 0x34);
  fVar4 = *(float *)(iVar10 + 0x38);
  FUN_00695cfb();
  thunk_FUN_0049d498();
  (**(code **)(*param_2 + 0x6c))();
  fVar1 = *(float *)(in_ECX + 0xd8);
  for (piVar11 = *(int **)(param_1 + 4); piVar11 != *(int **)(param_1 + 8); piVar11 = piVar11 + 1) {
    iVar10 = *piVar11;
    pfVar5 = *(float **)(iVar10 + 0x10);
    cVar9 = FUN_0068c7ca(pfVar5,pfVar5[3]);
    if (cVar9 != '\0') {
      fVar6 = fVar2 - *pfVar5;
      fVar7 = fVar3 - pfVar5[1];
      fVar8 = fVar4 - pfVar5[2];
      fVar6 = ((fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) - pfVar5[3] * pfVar5[3]) *
              (1.0 / (fVar1 * fVar1));
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (*(int *)(iVar10 + 0x34) == 0) {
        fVar6 = 0.0;
      }
      (**(code **)(*DAT_00c549c4 + 400))(fVar6);
      FUN_00770077();
    }
  }
  (**(code **)(*DAT_00c549c4 + 400))(0xbf800000);
  FUN_00695daa();
  return;
}


