// Function: FUN_004f58d0
// Address: 004f58d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f58d0(undefined4 param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  switch(param_1) {
  case 0:
    return (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_004f57a0(param_2,param_3);
    return fVar1;
  case 2:
    fVar1 = (float10)FUN_004f57d0(param_2);
    return fVar1;
  case 3:
    fVar1 = (float10)FUN_004f5800();
    return fVar1 * (float10)param_3 + (float10)param_2;
  default:
    return (float10)_DAT_008c41ac;
  }
}


