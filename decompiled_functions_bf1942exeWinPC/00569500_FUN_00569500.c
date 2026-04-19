// Function: FUN_00569500
// Address: 00569500


undefined4 __fastcall FUN_00569500(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_009a1cb4 + 0x10))(0x134);
  if (iVar1 != 0) {
    uVar2 = FUN_00568910(param_1);
    return uVar2;
  }
  return 0;
}


