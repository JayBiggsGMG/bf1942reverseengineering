// Function: FUN_0047ff90
// Address: 0047ff90


undefined4 __fastcall FUN_0047ff90(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    return 4;
  }
  FUN_00480af0();
  iVar1 = FUN_00480940(&LAB_00474a90);
  param_1[1] = iVar1;
  FUN_0047a3f0();
  iVar1 = FUN_0047a380(4,&LAB_00474e90,&LAB_00474eb0,&LAB_00474ee0);
  param_1[0x25] = iVar1;
  param_1[0x26] = 0;
  return 0;
}


