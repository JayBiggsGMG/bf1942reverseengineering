/*
 * Program: BF1942_r.exe
 * Function: FUN_0084d9bf
 * Entry: 0084d9bf
 * Naming: address-based
 */


float10 FUN_0084d9bf(int *param_1,char param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  if (param_2 == '\0') {
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = 0;
    cVar3 = (**(code **)(**(int **)(in_ECX + 0xc) + 4))(param_1);
    if (cVar3 == '\0') {
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4) = 0;
    }
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0xdc))();
    fVar10 = (float10)FUN_007f67f2(0x31,uVar6);
    uVar6 = (**(code **)(*param_1 + 0xdc))();
    fVar11 = (float10)FUN_007f67f2(0x2c,uVar6);
    uVar6 = (**(code **)(*param_1 + 0xdc))();
    fVar12 = (float10)FUN_007f67f2(0x24,uVar6);
    uVar6 = (**(code **)(*param_1 + 0xcc))();
    piVar7 = (int *)FUN_007f13a4(uVar6);
    cVar3 = (**(code **)(*param_1 + 0x70))(*(undefined1 *)(in_ECX + 4));
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(*param_1 + 0x6c))(), cVar3 == '\0')) {
      piVar8 = (int *)(**(code **)(*param_1 + 0x3c))();
      iVar5 = *piVar8;
      uVar6 = (**(code **)(*piVar7 + 0x18))(param_1);
      fVar13 = (float10)(**(code **)(iVar5 + 4))(uVar6);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
    }
    else {
      piVar8 = (int *)(**(code **)(*param_1 + 0x3c))();
      iVar5 = (**(code **)(*param_1 + 0xe0))();
      fVar2 = *(float *)(iVar5 + 8);
      iVar5 = *piVar8;
      uVar6 = (**(code **)(*piVar7 + 0x18))(param_1);
      fVar13 = (float10)(**(code **)(iVar5 + 4))(uVar6);
      fVar13 = fVar13 * (float10)fVar2;
      iVar5 = (**(code **)(*param_1 + 0xdc))();
    }
    *(float *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4) = (float)fVar13;
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    pfVar1 = (float *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4);
    *pfVar1 = (float)(((float10)1.0 - fVar12) *
                     (float10)(float)(((float10)1.0 - fVar11) *
                                     (float10)(float)(fVar10 + (float10)1.0))) * *pfVar1 * param_3;
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    fVar2 = *(float *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4);
    if (fVar2 < 0.0 != (fVar2 == 0.0)) {
      uVar4 = (**(code **)(**(int **)(in_ECX + 0xc) + 4))(param_1);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = uVar4;
      (**(code **)(**(int **)(in_ECX + 0xc) + 8))(param_1);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4) = 0;
      return (float10)0.0;
    }
    iVar5 = (**(code **)(*param_1 + 0x3c))();
    uVar4 = *(undefined1 *)(iVar5 + 4);
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = uVar4;
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))(param_1);
  }
  iVar5 = *param_1;
  iVar9 = (**(code **)(iVar5 + 0xdc))();
  (**(code **)(iVar5 + 0x15c))(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar9 * 4));
  iVar5 = (**(code **)(*param_1 + 0xdc))();
  return (float10)*(float *)(*(int *)(in_ECX + 0x1c) + iVar5 * 4);
}


