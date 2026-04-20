/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a23e
 * Entry: 0090a23e
 * Naming: address-based
 */


void FUN_0090a23e(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  
  if (*param_2 != 0) {
    fVar1 = (float10)FUN_008ead8b();
    if (fVar1 == (float10)3.0) {
      FUN_009082ae(0x40000000);
    }
    (**(code **)(*(int *)*param_2 + 0x50))(param_1,param_4,param_3);
  }
  return;
}


