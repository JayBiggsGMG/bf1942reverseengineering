// Function: FUN_0050e370
// Address: 0050e370


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0050e370(int *param_1)

{
  float10 fVar1;
  
  if ((param_1[1] & 1U) != 0) {
    return (float10)_DAT_008c41ac;
  }
  if ((param_1[1] & 0x80000U) != 0) {
    fVar1 = (float10)(float)param_1[0x2d];
    if ((int *)param_1[0x17] != (int *)0x0) {
      fVar1 = (float10)(**(code **)(*(int *)param_1[0x17] + 0x20))();
    }
    if (fVar1 != (float10)(float)param_1[0x2d]) {
      param_1[0x2d] = (int)(float)fVar1;
      (**(code **)(*param_1 + 0x28))(0x280020,0);
      param_1[1] = param_1[1] & 0xfff7ffff;
      return (float10)(float)param_1[0x2d];
    }
    param_1[1] = param_1[1] & 0xfff7ffff;
  }
  return (float10)(float)param_1[0x2d];
}


