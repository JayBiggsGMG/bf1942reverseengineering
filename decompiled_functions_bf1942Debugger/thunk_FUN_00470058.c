/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470058
 * Entry: 00405b78
 * Naming: address-based
 */


undefined4 thunk_FUN_00470058(void)

{
  int iVar1;
  undefined1 in_CL;
  
  if (0xff < DAT_00c56f10) {
    DAT_00c56f10 = 0;
  }
  DAT_00c56f08 = DAT_00c56f08 + 1;
  iVar1 = DAT_00c56f08;
  (&DAT_00c56e08)[DAT_00c56f10] = in_CL;
  DAT_00c56f10 = DAT_00c56f10 + 1;
  if (0xff < iVar1) {
    DAT_00c56f08 = 0;
  }
  return 0;
}


