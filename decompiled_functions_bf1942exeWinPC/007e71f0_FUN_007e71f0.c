// Function: FUN_007e71f0
// Address: 007e71f0


uint __fastcall FUN_007e71f0(int param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)FUN_007e7130();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        uVar2 = FUN_007e7170();
      }
      in_EAX = (**(code **)(*piVar1 + 200))
                         (uVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                          *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                          *(undefined1 *)(param_1 + 0x1c));
    }
  }
  return in_EAX & 0xffffff00;
}


