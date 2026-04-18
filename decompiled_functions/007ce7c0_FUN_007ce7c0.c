// Function: FUN_007ce7c0
// Address: 007ce7c0


void __thiscall FUN_007ce7c0(int param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float *pfVar2;
  
  pfVar2 = param_3;
  fVar1 = (float10)(**(code **)(*DAT_00a89fb0 + 4))(param_3);
  FUN_007bb870((float)(fVar1 + (float10)param_2),pfVar2);
  *param_3 = *(float *)(param_1 + 0xf4) + *param_3;
  param_3[1] = *(float *)(param_1 + 0xf8) + param_3[1];
  param_3[2] = *(float *)(param_1 + 0xfc) + param_3[2];
  return;
}


