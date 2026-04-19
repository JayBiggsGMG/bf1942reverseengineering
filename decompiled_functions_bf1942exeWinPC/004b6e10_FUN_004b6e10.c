// Function: FUN_004b6e10
// Address: 004b6e10


void __thiscall FUN_004b6e10(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  *param_1 = param_2 + fVar1;
  if (param_1[1] < param_2 + fVar1) {
    FUN_006b29d0();
    *param_1 = 0.0;
  }
  return;
}


