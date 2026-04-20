/*
 * Program: BF1942_r.exe
 * Function: FUN_00715966
 * Entry: 00715966
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00715966(float param_1)

{
  int in_ECX;
  
  DAT_00bfe840 = param_1 * 0.00390625;
  _DAT_00d0768c = DAT_00bfe840 / DAT_00d07684;
  if (DAT_00c75204 == '\0') {
    DAT_00c75204 = '\x01';
  }
  else {
    *(float *)(*(int *)(in_ECX + 0x1c) + 0x24) = DAT_00bfe840;
  }
  return;
}


