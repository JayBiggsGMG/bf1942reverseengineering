/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471017
 * Entry: 0040877e
 * Naming: address-based
 */


void thunk_FUN_00471017(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00c06104 + 200))();
  if (fVar1 < (float10)param_1) {
    fVar1 = (float10)(**(code **)(*DAT_00c06104 + 200))();
    param_1 = (float)fVar1;
  }
  fVar1 = (float10)(**(code **)(*DAT_00c06104 + 0xcc))();
  if (fVar1 < (float10)param_2) {
    fVar1 = (float10)(**(code **)(*DAT_00c06104 + 0xcc))();
    param_2 = (float)fVar1;
  }
  thunk_FUN_0046e0d5(param_1,param_2);
  return;
}


