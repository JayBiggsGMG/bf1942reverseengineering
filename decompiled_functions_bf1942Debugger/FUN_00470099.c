/*
 * Program: BF1942_r.exe
 * Function: FUN_00470099
 * Entry: 00470099
 * Naming: address-based
 */


undefined1 FUN_00470099(void)

{
  undefined1 *puVar1;
  
  if ((DAT_00c56f08 == 0) && (DAT_00c56f0c == DAT_00c56f10)) {
    return 0;
  }
  if (0xff < DAT_00c56f0c) {
    DAT_00c56f0c = 0;
  }
  puVar1 = &DAT_00c56e08 + DAT_00c56f0c;
  DAT_00c56f08 = DAT_00c56f08 + -1;
  DAT_00c56f0c = DAT_00c56f0c + 1;
  if (DAT_00c56f08 < 0) {
    DAT_00c56f08 = 0;
  }
  return *puVar1;
}


