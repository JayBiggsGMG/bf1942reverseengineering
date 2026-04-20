/*
 * Program: BF1942_r.exe
 * Function: FUN_00900f99
 * Entry: 00900f99
 * Naming: address-based
 */


void FUN_00900f99(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  while( true ) {
    if (in_ECX == (undefined4 *)0x0) {
      (**(code **)(*param_1 + 0x70))(param_2,param_3,param_5);
      return;
    }
    if (in_ECX[1] != 0) break;
    in_ECX = (undefined4 *)*in_ECX;
  }
  (**(code **)(*(int *)in_ECX[1] + 0x44))(param_1,param_2,param_3,param_4,param_5,in_ECX);
  return;
}


