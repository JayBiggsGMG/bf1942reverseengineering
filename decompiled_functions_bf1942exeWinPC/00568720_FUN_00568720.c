// Function: FUN_00568720
// Address: 00568720


undefined4 __fastcall FUN_00568720(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_009a1ca8 + 0x10))(0xfc);
  if (iVar1 != 0) {
    uVar2 = FUN_005685c0(param_1);
    return uVar2;
  }
  return 0;
}


