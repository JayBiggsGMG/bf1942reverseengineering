/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe10b
 * Entry: 008fe10b
 * Naming: address-based
 */


void FUN_008fe10b(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int *extraout_EDX;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    fVar4 = (float10)FUN_008fe0e4(param_2);
    fVar1 = *param_2;
    fVar2 = *(float *)(in_ECX + 0x14);
    fVar3 = *(float *)(in_ECX + 0x10);
    fVar5 = (float10)(**(code **)(*extraout_EDX + 0x5c))(param_1);
    *(float *)(in_ECX + 0xc) =
         (float)((fVar5 - (float10)*(float *)(in_ECX + 0x10)) *
                (float10)(float)(((float10)fVar1 - fVar4) / ((float10)fVar2 - (float10)fVar3)));
  }
  return;
}


