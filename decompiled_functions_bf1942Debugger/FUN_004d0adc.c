/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0adc
 * Entry: 004d0adc
 * Naming: address-based
 */


undefined4
FUN_004d0adc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  undefined4 in_EDX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = 0;
  }
  FUN_004c778c();
  FUN_004cfd50(0,in_EDX,in_EDX,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_004cfe56(0x6cfc);
  return 0;
}


