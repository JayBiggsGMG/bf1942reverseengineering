/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf179
 * Entry: 004cf179
 * Naming: address-based
 */


undefined4 FUN_004cf179(void)

{
  int iVar1;
  sockaddr local_18;
  int local_8;
  
  DAT_00bfc430 = socket(2,2,0x11);
  if (DAT_00bfc430 != 0xffffffff) {
    FUN_004cf026(0,0);
    iVar1 = bind(DAT_00bfc430,&local_18,0x10);
    if (iVar1 != -1) {
      local_8 = 0x10;
      iVar1 = getsockname(DAT_00bfc430,&local_18,&local_8);
      if (iVar1 != -1) {
        DAT_00c24bf8._0_1_ = local_18.sa_data[0];
        DAT_00c24bf8._1_1_ = local_18.sa_data[1];
        return 0;
      }
    }
  }
  return 0xffffffff;
}


