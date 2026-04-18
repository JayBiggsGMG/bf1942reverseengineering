// Function: FUN_007f65f0
// Address: 007f65f0


undefined4 __thiscall FUN_007f65f0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_007ecce0();
  uVar1 = FUN_007ecbc0();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 1;
}


