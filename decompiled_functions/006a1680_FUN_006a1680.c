// Function: FUN_006a1680
// Address: 006a1680


undefined4 __fastcall FUN_006a1680(int param_1)

{
  undefined1 uVar1;
  
  FUN_004064c0();
  *(undefined1 *)(DAT_00973ab8 + 0x260) = 1;
  FUN_0069e650();
  FUN_006a0860(*(undefined1 *)(param_1 + 0x308));
  FUN_006a0f30();
  uVar1 = FUN_00444500();
  *(undefined1 *)(param_1 + 0x309) = uVar1;
  return 1;
}


