// Function: FUN_007e44b0
// Address: 007e44b0


uint __thiscall FUN_007e44b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 4) + 0x40))(param_2);
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      if ((char)in_EAX != '\0') {
        uVar2 = (**(code **)(*piVar1 + 0x4c))(param_2,0x3f800000);
        return uVar2 & 0xffffff00;
      }
      in_EAX = (**(code **)(*piVar1 + 0x4c))(param_2,0);
    }
  }
  return in_EAX & 0xffffff00;
}


