/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc420
 * Entry: 008fc420
 * Naming: address-based
 */


uint FUN_008fc420(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  int *in_EAX;
  undefined2 extraout_var;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  if (((*(int **)(in_ECX + 4) == (int *)0x0) || (*(int *)(in_ECX + 8) == 0)) ||
     (in_EAX = param_4, *param_4 != 0x16)) goto LAB_008fc4be;
  fVar2 = (float)param_4[2];
  fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
  fVar1 = (float)fVar3;
  fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
  if (fVar3 <= (float10)fVar1) {
    fVar4 = (float10)fVar1;
    in_EAX = (int *)CONCAT22(extraout_var,
                             (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10
                             | (ushort)(fVar4 == fVar3) << 0xe);
    if (fVar4 < fVar3 || (fVar4 == fVar3) != 0) goto LAB_008fc4be;
    fVar4 = (float10)fVar1 - (float10)fVar2 * (float10)*(float *)(in_ECX + 0xc);
    if (fVar3 <= fVar4) goto LAB_008fc481;
  }
  else {
    fVar4 = (float10)fVar2 * (float10)*(float *)(in_ECX + 0xc) + (float10)fVar1;
    if (fVar4 <= fVar3) {
LAB_008fc481:
      fVar3 = fVar4;
    }
  }
  param_4 = (int *)(float)fVar3;
  in_EAX = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x4c))(param_1,param_4);
LAB_008fc4be:
  return (uint)in_EAX & 0xffffff00;
}


