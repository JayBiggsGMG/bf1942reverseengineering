/*
 * Program: BF1942_r.exe
 * Function: FUN_00900fdb
 * Entry: 00900fdb
 * Naming: address-based
 */


void FUN_00900fdb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  while( true ) {
    if (in_ECX == (undefined4 *)0x0) {
      (**(code **)(*param_1 + 0x88))(param_2,param_3);
      return;
    }
    if (in_ECX[1] != 0) break;
    in_ECX = (undefined4 *)*in_ECX;
  }
  (**(code **)(*(int *)in_ECX[1] + 0x48))(param_1,param_2,param_3,in_ECX);
  return;
}


