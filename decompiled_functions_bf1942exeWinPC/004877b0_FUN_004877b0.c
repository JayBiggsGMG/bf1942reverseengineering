// Function: FUN_004877b0
// Address: 004877b0


uint FUN_004877b0(undefined4 param_1)

{
  int *piVar1;
  uint in_EAX;
  
  piVar1 = DAT_00a7860c;
  if (DAT_00a7860c != (int *)0x0) {
    in_EAX = (**(code **)(*DAT_00a7860c + 0x18))();
    if ((char)in_EAX != '\0') {
      (**(code **)(*piVar1 + 0x20))(param_1);
      in_EAX = (**(code **)(*piVar1 + 0x24))();
    }
  }
  return in_EAX & 0xffffff00;
}


