// Function: FUN_0047aee0
// Address: 0047aee0


void __fastcall FUN_0047aee0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_4 = param_1 + 0x164;
    local_8 = param_2;
    FUN_0047d8b0(*(int *)(param_1 + 0xc),&local_8,*(undefined4 *)(param_1 + 0x18),0,0,8);
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}


