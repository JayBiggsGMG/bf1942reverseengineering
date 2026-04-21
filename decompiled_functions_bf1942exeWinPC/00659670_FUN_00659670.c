// Function: FUN_00659670
// Address: 00659670


undefined4 __thiscall FUN_00659670(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_0061abd0();
  FUN_0061acc0(8);
  FUN_0061acc0(8);
  FUN_0061abd0();
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x30),iVar2 * 4);
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 1;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x40),iVar2 * 2);
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0xc;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x50),iVar2 * 0xc);
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x70),iVar2 * 4);
  if (*(int *)(param_1 + 0x60) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0xc;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x60),iVar2 * 0xc);
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x80),iVar2 * 4);
  if (*(int *)(param_1 + 0xa0) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0);
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0xa0),iVar2);
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90)) / 0xc;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x90),iVar2 * 0xc);
  FUN_0061abd0();
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != *(int *)(param_1 + 0x20)) {
    do {
      cVar1 = FUN_00659240(param_2,iVar2);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = iVar2 + 0x4c;
    } while (iVar2 != *(int *)(param_1 + 0x20));
  }
  return 1;
}


