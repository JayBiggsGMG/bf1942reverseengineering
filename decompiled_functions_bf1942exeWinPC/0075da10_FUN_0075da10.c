// Function: FUN_0075da10
// Address: 0075da10


undefined4 * __thiscall FUN_0075da10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_00937670;
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(uVar1);
  uVar1 = FUN_00727470();
  param_1[4] = uVar1;
  param_1[2] = param_2;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar2 << 2);
  uVar1 = FUN_00727470();
  param_1[3] = uVar1;
  return param_1;
}


