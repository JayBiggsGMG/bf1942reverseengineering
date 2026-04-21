// Function: FUN_0077c790
// Address: 0077c790


undefined4 * __thiscall FUN_0077c790(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_00937e60;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  param_1[2] = param_2;
  FUN_0045baf0(iVar1 * 4);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  FUN_0045baf0(iVar1 * 0xc);
  uVar2 = FUN_00727470();
  param_1[4] = uVar2;
  FUN_0045baf0(iVar1 * 0xc);
  uVar2 = FUN_00727470();
  param_1[5] = uVar2;
  FUN_0045baf0(iVar1 * 4);
  uVar2 = FUN_00727470();
  param_1[6] = uVar2;
  FUN_0045baf0(iVar1);
  uVar2 = FUN_00727470();
  param_1[7] = uVar2;
  return param_1;
}


