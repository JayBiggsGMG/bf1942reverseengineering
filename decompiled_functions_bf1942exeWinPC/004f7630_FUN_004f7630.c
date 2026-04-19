// Function: FUN_004f7630
// Address: 004f7630


undefined2 __fastcall FUN_004f7630(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 1000) != -1) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0xf8))();
      if (cVar1 == '\0') {
        *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) & 0xdf;
      }
      else {
        *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) | 0x20;
      }
    }
  }
  if (*(int *)(param_1 + 1000) != -1) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000));
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0xfc))();
      if (cVar1 != '\0') {
        *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) | 0x80;
        FUN_004f6d80();
        return *(undefined2 *)(param_1 + 0x416);
      }
      *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) & 0x7f;
    }
  }
  FUN_004f6d80();
  return *(undefined2 *)(param_1 + 0x416);
}


