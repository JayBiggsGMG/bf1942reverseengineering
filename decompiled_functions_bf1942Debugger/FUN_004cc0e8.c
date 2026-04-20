/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc0e8
 * Entry: 004cc0e8
 * Naming: address-based
 */


undefined4 FUN_004cc0e8(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 2) {
    return 1;
  }
  iVar1 = vsprintf(&DAT_00c22d30,param_2,&stack0x0000000c);
  if (iVar1 == -1) {
    DAT_00c23d30._0_1_ = 0;
  }
  else {
    (&DAT_00c22d30)[iVar1] = 0;
  }
  uVar2 = FUN_004cc074();
  return uVar2;
}


