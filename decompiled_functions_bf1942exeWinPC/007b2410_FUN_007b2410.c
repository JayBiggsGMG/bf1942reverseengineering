// Function: FUN_007b2410
// Address: 007b2410


void __fastcall
FUN_007b2410(float *param_1,float *param_2,undefined4 *param_3,undefined4 param_4,float param_5,
            float param_6,undefined4 param_7)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)fsin((float10)param_5);
  fVar2 = (float10)fcos((float10)param_5);
  local_8 = (float)(fVar2 * (float10)*param_1 - fVar1 * (float10)param_1[1]) * param_6 + *param_2;
  local_4 = (float)((fVar2 * (float10)param_1[1] + fVar1 * (float10)*param_1) * (float10)param_6) +
            param_2[1];
  local_10 = *param_3;
  local_c = param_3[1];
  (**(code **)(*DAT_00a89cd8 + 0x4c))(param_4,&local_10,&local_8,param_7);
  return;
}


