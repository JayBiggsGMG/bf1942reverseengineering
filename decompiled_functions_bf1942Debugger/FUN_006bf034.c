/*
 * Program: BF1942_r.exe
 * Function: FUN_006bf034
 * Entry: 006bf034
 * Naming: address-based
 */


float10 FUN_006bf034(int *param_1,int param_2,float param_3)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  
  if (*(int *)(param_2 + 4) == 5) {
    piVar4 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(*(undefined4 *)(param_2 + 0x28));
    piVar5 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(*(undefined4 *)(param_2 + 0x2c));
    if (*(int *)(param_2 + 0x28) == 2) {
      cVar2 = (**(code **)(*piVar4 + 0x28))(*(undefined1 *)(param_2 + 0x38));
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 0x30));
    }
    param_1._3_1_ = cVar2;
    if (*(int *)(param_2 + 0x2c) == 2) {
      cVar3 = (**(code **)(*piVar5 + 0x28))(*(undefined1 *)(param_2 + 0x34));
    }
    else {
      cVar3 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 0x3c));
    }
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0xc))();
    if (iVar6 == 3) {
      cVar2 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0x18));
      cVar3 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0x1c));
      param_1._3_1_ = cVar2;
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 0x10));
      cVar3 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 0x14));
      param_1._3_1_ = cVar2;
    }
  }
  if (param_1._3_1_ == '\0') {
    if (cVar3 != '\0') {
      fVar1 = *(float *)(param_2 + 0x40) - param_3 / *(float *)(in_ECX + 0x40);
      *(float *)(param_2 + 0x40) = fVar1;
      if (fVar1 < -1.0) {
        *(undefined4 *)(param_2 + 0x40) = 0xbf800000;
      }
      goto LAB_006bf17b;
    }
    fVar7 = (float10)thunk_FUN_004273cc(*(undefined4 *)(param_2 + 0x40));
    fVar8 = (float10)FUN_004ef93d((float)(fVar7 - (float10)param_3 /
                                                  (float10)*(float *)(in_ECX + 0x44)),0);
    fVar7 = (float10)FUN_0056a7c2(*(undefined4 *)(param_2 + 0x40));
    fVar7 = fVar7 * (float10)(float)fVar8;
  }
  else {
    fVar1 = param_3 / *(float *)(in_ECX + 0x40) + *(float *)(param_2 + 0x40);
    *(float *)(param_2 + 0x40) = fVar1;
    if (fVar1 <= 1.0) goto LAB_006bf17b;
    fVar7 = (float10)1;
  }
  *(float *)(param_2 + 0x40) = (float)fVar7;
LAB_006bf17b:
  return (float10)*(float *)(param_2 + 0x40);
}


