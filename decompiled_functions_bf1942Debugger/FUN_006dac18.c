/*
 * Program: BF1942_r.exe
 * Function: FUN_006dac18
 * Entry: 006dac18
 * Naming: address-based
 */


undefined4 FUN_006dac18(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  (**(code **)*in_ECX)(param_1);
  *param_2 = 0;
  *param_1 = in_ECX;
  return 1;
}


