/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb0c5
 * Entry: 008eb0c5
 * Naming: address-based
 */


void FUN_008eb0c5(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int *extraout_EDX;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    fVar4 = (float10)FUN_008eb09e(param_2);
    fVar1 = *param_2;
    fVar2 = *(float *)(in_ECX + 0x38);
    fVar3 = *(float *)(in_ECX + 0x34);
    fVar5 = (float10)(**(code **)(*extraout_EDX + 0x5c))(param_1);
    *(float *)(in_ECX + 0x30) =
         (float)((fVar5 - (float10)*(float *)(in_ECX + 0x34)) *
                (float10)(float)(((float10)fVar1 - fVar4) / ((float10)fVar2 - (float10)fVar3)));
  }
  return;
}


