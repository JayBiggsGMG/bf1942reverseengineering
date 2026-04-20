/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ac00
 * Entry: 0075ac00
 * Naming: address-based
 */


undefined4 FUN_0075ac00(void)

{
  int in_ECX;
  
  DAT_00d07670 = thunk_FUN_00494ed3(in_ECX << 5);
  if (DAT_00d07670 == 0) {
    return 0;
  }
  DAT_00d07674 = in_ECX;
  return 1;
}


