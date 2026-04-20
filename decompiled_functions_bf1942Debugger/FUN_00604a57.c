/*
 * Program: BF1942_r.exe
 * Function: FUN_00604a57
 * Entry: 00604a57
 * Naming: address-based
 */


void FUN_00604a57(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  uVar1 = thunk_FUN_00494ed3(param_1);
  *in_ECX = uVar1;
  in_ECX[1] = param_1;
  *(undefined1 *)(in_ECX + 4) = 1;
  FUN_006045df(uVar1,param_1);
  return;
}


