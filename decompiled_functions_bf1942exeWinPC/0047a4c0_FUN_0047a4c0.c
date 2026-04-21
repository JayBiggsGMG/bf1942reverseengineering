// Function: FUN_0047a4c0
// Address: 0047a4c0


undefined4 __fastcall FUN_0047a4c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(param_1 + 0xc))(param_2,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_00480c80(*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == -1) {
    return 0;
  }
  FUN_00480bd0();
  return 1;
}


