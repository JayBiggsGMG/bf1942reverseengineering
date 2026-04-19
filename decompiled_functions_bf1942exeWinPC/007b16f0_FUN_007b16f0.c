// Function: FUN_007b16f0
// Address: 007b16f0


undefined1 __thiscall FUN_007b16f0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    return **(undefined1 **)(param_1 + 8);
  }
  uVar1 = (**(code **)**(undefined4 **)(param_1 + 0xc))(param_2);
  **(undefined1 **)(param_1 + 8) = uVar1;
  return **(undefined1 **)(param_1 + 8);
}


