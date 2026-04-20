/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc4fc
 * Entry: 008fc4fc
 * Naming: address-based
 */


uint FUN_008fc4fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_EAX;
  undefined2 extraout_var;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  double dVar7;
  
  if (((*(int **)(in_ECX + 4) == (int *)0x0) || (*(int *)(in_ECX + 8) == 0)) ||
     (in_EAX = param_4, *param_4 != 0x16)) goto LAB_008fc5fe;
  fVar4 = (float)param_4[2];
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
  fVar1 = (float)fVar5;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
  fVar2 = (float)fVar5;
  if (fVar5 <= (float10)fVar1) {
    fVar6 = (float10)fVar1;
    in_EAX = (int *)CONCAT22(extraout_var,
                             (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10
                             | (ushort)(fVar6 == fVar5) << 0xe);
    if (fVar6 < fVar5 || (fVar6 == fVar5) != 0) goto LAB_008fc5fe;
    if ((float10)*(float *)(in_ECX + 0x10) <= (float10)fVar1 - fVar5) {
      fVar3 = *(float *)(in_ECX + 0xc);
    }
    else {
      dVar7 = cos((double)((float10)1.57075 -
                          (((float10)fVar1 - fVar5) / (float10)*(float *)(in_ECX + 0x10)) *
                          (float10)1.57075));
      fVar3 = (float)dVar7 * *(float *)(in_ECX + 0xc);
    }
    fVar1 = fVar1 - fVar3 * fVar4;
    if (fVar1 < fVar2) goto LAB_008fc594;
  }
  else {
    if ((float10)*(float *)(in_ECX + 0x10) <= fVar5 - (float10)fVar1) {
      fVar3 = *(float *)(in_ECX + 0xc);
    }
    else {
      dVar7 = cos((double)((float10)1.57075 -
                          ((fVar5 - (float10)fVar1) / (float10)*(float *)(in_ECX + 0x10)) *
                          (float10)1.57075));
      fVar3 = (float)dVar7 * *(float *)(in_ECX + 0xc);
    }
    fVar1 = fVar3 * fVar4 + fVar1;
    if (fVar2 < fVar1) {
LAB_008fc594:
      fVar1 = fVar2;
    }
  }
  in_EAX = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x4c))(param_1,fVar1);
LAB_008fc5fe:
  return (uint)in_EAX & 0xffffff00;
}


