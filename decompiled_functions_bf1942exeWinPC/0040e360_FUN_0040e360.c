// Function: FUN_0040e360
// Address: 0040e360


uint __thiscall FUN_0040e360(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040e2d0();
  if (iVar1 != 0) {
    return 0xffffb1dd;
  }
  iVar1 = FUN_0040e2d0();
  if (iVar1 == 0) {
    *param_1 = param_3[2] * param_2[1] - param_3[1] * param_2[2];
    param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
    param_1[2] = param_3[1] * *param_2 - param_2[1] * *param_3;
    iVar1 = FUN_0040e2d0();
    if (iVar1 == 0) {
      FUN_0040d4c0(param_1,param_2);
      FUN_0040e2d0();
      FUN_0040d4c0(param_3,param_1);
      iVar1 = FUN_0040e2d0();
      return -(uint)(iVar1 != 0) & 0xffffb1dd;
    }
  }
  return 0xffffb1dd;
}


