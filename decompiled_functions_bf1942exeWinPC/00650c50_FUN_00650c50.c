// Function: FUN_00650c50
// Address: 00650c50


undefined4 __fastcall FUN_00650c50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_009c9f0c + 0x10))(0x38);
  if (iVar1 != 0) {
    uVar2 = FUN_0064fc70(param_1);
    return uVar2;
  }
  return 0;
}


