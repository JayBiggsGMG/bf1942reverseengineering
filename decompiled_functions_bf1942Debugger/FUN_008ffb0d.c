/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffb0d
 * Entry: 008ffb0d
 * Naming: address-based
 */


void FUN_008ffb0d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x68))(param_1,param_2,param_3,param_4,param_5);
  if ((int *)in_ECX[1] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008ffb32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[1] + 0x54))();
    return;
  }
  return;
}


