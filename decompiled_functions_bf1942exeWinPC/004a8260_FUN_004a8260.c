// Function: FUN_004a8260
// Address: 004a8260


undefined4 __thiscall FUN_004a8260(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004891e0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *param_1;
  uVar2 = FUN_008373b0();
  (**(code **)(iVar1 + 0x148))(uVar2);
  return 1;
}


