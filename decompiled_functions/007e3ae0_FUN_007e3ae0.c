// Function: FUN_007e3ae0
// Address: 007e3ae0


uint __thiscall
FUN_007e3ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  uVar1 = FUN_007f5f30(param_5);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x40))(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


