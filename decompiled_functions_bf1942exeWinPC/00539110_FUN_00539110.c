// Function: FUN_00539110
// Address: 00539110


undefined4 __fastcall FUN_00539110(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_009a1570 + 0x10))(0x11c);
  if (iVar1 != 0) {
    uVar2 = FUN_00538f00(param_1);
    return uVar2;
  }
  return 0;
}


