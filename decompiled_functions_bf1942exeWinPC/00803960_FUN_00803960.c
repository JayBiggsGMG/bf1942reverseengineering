// Function: FUN_00803960
// Address: 00803960


undefined4 __fastcall FUN_00803960(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0045baf0(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_008039a0(param_2);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0045baf0(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_00803a10(param_2);
      return uVar2;
    }
  }
  return 0;
}


