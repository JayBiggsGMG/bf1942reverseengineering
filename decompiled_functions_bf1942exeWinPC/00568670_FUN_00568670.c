// Function: FUN_00568670
// Address: 00568670


undefined4 * __fastcall FUN_00568670(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0054d640();
  *param_1 = &PTR_LAB_008fbf90;
  param_1[1] = &PTR_LAB_008fbf7c;
  param_1[0x16] = 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  FUN_0054d550(0x40,0);
  iVar1 = FUN_0045baf0(0x1408);
  if (iVar1 != 0) {
    uVar2 = FUN_00618350();
    param_1[0x18] = uVar2;
    return param_1;
  }
  param_1[0x18] = 0;
  return param_1;
}


