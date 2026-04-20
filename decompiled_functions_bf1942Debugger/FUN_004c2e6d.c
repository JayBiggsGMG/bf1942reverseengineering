/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2e6d
 * Entry: 004c2e6d
 * Naming: address-based
 */


undefined * FUN_004c2e6d(void)

{
  int iVar1;
  
  iVar1 = DAT_00c227b0;
  DAT_00c227b0 = DAT_00c227b0 + 1;
  sprintf(&DAT_00c227ac,"%03d",iVar1);
  DAT_00c227b0 = DAT_00c227b0 % 1000;
  return &DAT_00c227ac;
}


