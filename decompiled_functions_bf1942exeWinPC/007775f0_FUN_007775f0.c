// Function: FUN_007775f0
// Address: 007775f0


undefined4 * __thiscall FUN_007775f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007b3a90();
  *param_1 = &PTR_LAB_00937cf0;
  param_1[2] = param_2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  uVar2 = FUN_0045baf0(iVar1 << 2);
  param_1[4] = uVar2;
  return param_1;
}


