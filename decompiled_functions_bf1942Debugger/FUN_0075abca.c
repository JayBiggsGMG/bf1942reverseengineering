/*
 * Program: BF1942_r.exe
 * Function: FUN_0075abca
 * Entry: 0075abca
 * Naming: address-based
 */


int FUN_0075abca(void)

{
  DAT_00d07678 = DAT_00d07678 + -1;
  if (DAT_00d07678 < 0) {
    DAT_00d0767c = 1;
    return 0;
  }
  return DAT_00d07678 * 0x20 + DAT_00d07670;
}


