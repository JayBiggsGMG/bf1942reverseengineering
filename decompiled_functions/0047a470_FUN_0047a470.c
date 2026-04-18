// Function: FUN_0047a470
// Address: 0047a470


void __fastcall FUN_0047a470(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(param_1 + 0xc))(param_2,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_00480c80(*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == -1) {
    FUN_00480d10();
    return;
  }
  FUN_00480c30(iVar1);
  return;
}


