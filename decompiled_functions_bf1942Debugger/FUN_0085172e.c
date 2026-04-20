/*
 * Program: BF1942_r.exe
 * Function: FUN_0085172e
 * Entry: 0085172e
 * Naming: address-based
 */


float10 FUN_0085172e(int *param_1,char param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  if (param_2 == '\0') {
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = 0;
    iVar5 = *param_1;
    iVar6 = (**(code **)(iVar5 + 0xdc))();
    (**(code **)(iVar5 + 0x15c))(*(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar6 * 4));
  }
  else {
    uVar7 = (**(code **)(*param_1 + 0xdc))();
    fVar10 = (float10)FUN_007f67f2(0x31,uVar7);
    uVar7 = (**(code **)(*param_1 + 0xdc))();
    fVar11 = (float10)FUN_007f67f2(0x2c,uVar7);
    uVar7 = (**(code **)(*param_1 + 0xdc))();
    fVar12 = (float10)FUN_007f67f2(0x24,uVar7);
    uVar7 = (**(code **)(*param_1 + 0xcc))();
    piVar8 = (int *)FUN_007f13a4(uVar7);
    iVar5 = *DAT_00d23874;
    uVar7 = (**(code **)(*param_1 + 0xd4))();
    piVar9 = (int *)(**(code **)(iVar5 + 0x2c))(uVar7);
    iVar5 = *piVar9;
    uVar7 = (**(code **)(*param_1 + 0xdc))();
    iVar6 = (**(code **)(iVar5 + 0x7c))(uVar7);
    iVar5 = *piVar9;
    uVar7 = (**(code **)(*param_1 + 0xdc))();
    iVar5 = (**(code **)(iVar5 + 0x78))(uVar7);
    if (iVar6 != iVar5) {
      piVar9 = (int *)(**(code **)(*param_1 + 0x3c))();
      iVar5 = *piVar9;
      uVar7 = (**(code **)(*piVar8 + 0x18))(param_1);
      fVar13 = (float10)(**(code **)(iVar5 + 4))(uVar7);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(float *)(*(int *)(in_ECX + 0x30) + iVar5 * 4) = (float)fVar13;
    }
    cVar4 = (**(code **)(*param_1 + 0x70))(*(undefined1 *)(in_ECX + 4));
    if ((cVar4 != '\0') && (cVar4 = (**(code **)(*param_1 + 0x6c))(), cVar4 != '\0')) {
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      pfVar1 = (float *)(*(int *)(in_ECX + 0x30) + iVar5 * 4);
      iVar5 = (**(code **)(*param_1 + 0xe0))();
      *pfVar1 = *(float *)(iVar5 + 8) * *pfVar1;
    }
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    pfVar1 = (float *)(*(int *)(in_ECX + 0x30) + iVar5 * 4);
    *pfVar1 = (float)(((float10)1.0 - fVar12) *
                     (float10)(float)(((float10)1.0 - fVar11) *
                                     (float10)(float)(fVar10 + (float10)1.0))) * param_3 * *pfVar1;
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    fVar2 = *(float *)(*(int *)(in_ECX + 0x30) + iVar5 * 4);
    if (fVar2 < 0.0 == (fVar2 == 0.0)) {
      iVar5 = (**(code **)(*param_1 + 0x3c))();
      uVar3 = *(undefined1 *)(iVar5 + 4);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = uVar3;
      iVar5 = *param_1;
      iVar6 = (**(code **)(iVar5 + 0xdc))();
      (**(code **)(iVar5 + 0x15c))(*(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar6 * 4));
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x24)) = 0;
    }
  }
  return (float10)0.0;
}


