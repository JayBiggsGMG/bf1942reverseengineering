// Function: FUN_0057fa00
// Address: 0057fa00


undefined4 * __thiscall FUN_0057fa00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0053f280();
  *param_1 = &PTR_LAB_008fea48;
  param_1[0x26] = 1;
  param_1[0x28] = param_3;
  param_1[0x27] = param_2;
  iVar1 = FUN_00403db0();
  FUN_00462520(iVar1,iVar1 + 0x10,iVar1 + 0x20,iVar1 + 0x30);
  return param_1;
}


