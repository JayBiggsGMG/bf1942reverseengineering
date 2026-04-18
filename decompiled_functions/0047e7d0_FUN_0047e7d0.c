// Function: FUN_0047e7d0
// Address: 0047e7d0


undefined4 FUN_0047e7d0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 2) {
    return 1;
  }
  iVar1 = vsprintf(&DAT_00978850,param_2,&stack0x0000000c);
  if (iVar1 != -1) {
    (&DAT_00978850)[iVar1] = 0;
    uVar2 = FUN_0047e710();
    return uVar2;
  }
  DAT_00979850._0_1_ = 0;
  uVar2 = FUN_0047e710();
  return uVar2;
}


