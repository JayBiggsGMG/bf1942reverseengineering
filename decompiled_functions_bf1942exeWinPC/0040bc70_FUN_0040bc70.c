// Function: FUN_0040bc70
// Address: 0040bc70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0040bc70(float *param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  if (param_3 <= _DAT_008c4fb4) {
    if (param_3 < _DAT_008c4fb0) {
      param_3 = -1000.0;
    }
  }
  else {
    param_3 = 1000.0;
  }
  fVar1 = (float10)fcos((float10)param_3);
  fVar2 = (float10)fsin((float10)param_3);
  *param_2 = (float)fVar1;
  *param_1 = (float)fVar2;
  return;
}


