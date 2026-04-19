// Function: FUN_007e72a0
// Address: 007e72a0


uint __fastcall FUN_007e72a0(int param_1)

{
  uint in_EAX;
  int *piVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)FUN_007e71b0();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0xd0))
                         (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                          *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                          *(undefined1 *)(param_1 + 0x1c),1);
    }
  }
  return in_EAX & 0xffffff00;
}


