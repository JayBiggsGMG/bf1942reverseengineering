/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1333
 * Entry: 008e1333
 * Naming: address-based
 */


void FUN_008e1333(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x14))(param_1);
  fVar5 = ((float10)*(float *)(in_ECX + 0x30) - (float10)param_1) * fVar5;
  fVar1 = (float)fVar5;
  fVar2 = *(float *)(in_ECX + 0xc);
  fVar3 = *(float *)(in_ECX + 0x10);
  *param_2 = (float)(fVar5 * (float10)*(float *)(in_ECX + 8));
  param_2[1] = fVar1 * fVar2;
  param_2[2] = fVar1 * fVar3;
  uVar4 = (**(code **)(**(int **)(in_ECX + 4) + 0x18))();
  thunk_FUN_0046e299(uVar4);
  return;
}


