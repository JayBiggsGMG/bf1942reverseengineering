// Function: FUN_007b3a90
// Address: 007b3a90


undefined4 * __fastcall FUN_007b3a90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_0093bd08;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  uVar2 = FUN_0045baf0(iVar1 * 0xc);
  param_1[3] = uVar2;
  return param_1;
}


