/*
 * Program: BF1942_r.exe
 * Function: FUN_00741212
 * Entry: 00741212
 * Naming: address-based
 */


byte FUN_00741212(byte param_1)

{
  byte bVar1;
  
  if ((param_1 & 2) == 0) {
    bVar1 = ~(param_1 >> 3) & 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


