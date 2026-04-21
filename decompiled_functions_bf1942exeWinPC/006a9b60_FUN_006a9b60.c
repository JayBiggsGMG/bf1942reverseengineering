// Function: FUN_006a9b60
// Address: 006a9b60


void __thiscall FUN_006a9b60(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_0045d050();
  if (cVar1 != '\0') {
    return;
  }
  if (((param_2 != 1) && (param_2 != 3)) || (*(char *)(param_1 + 0x56) != '\0')) {
    if ((param_2 == 2) || (param_2 == 0)) {
      bVar2 = param_3 != 0;
      *(bool *)(param_1 + 0x56) = bVar2;
      *(bool *)(param_1 + 0x50) = bVar2;
      *(undefined1 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x14) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x15) = 1;
      *(bool *)(*(int *)(param_1 + 0x40) + 10) = bVar2;
    }
    goto LAB_006a9c7b;
  }
  if (param_3 == 1) {
    if (*(char *)(param_1 + 0x55) != '\0') {
      *(undefined1 *)(param_1 + 0x54) = 0;
    }
    if (*(char *)(param_1 + 0x51) != '\0') {
      *(undefined1 *)(param_1 + 0x54) = 1;
      *(undefined1 *)(param_1 + 0x51) = 0;
LAB_006a9c0e:
      *(undefined1 *)(param_1 + 0x55) = 0;
    }
  }
  else if (param_3 == 2) {
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  else if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x55) = 1;
    if (*(char *)(param_1 + 0x54) == '\0') {
      if (*(char *)(*(int *)(param_1 + 0x3c) + 0x3c) == '\0') {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
    }
    else {
      param_3 = 1;
    }
    if (((*(char *)(param_1 + 0x57) != '\0') && (*(char *)(*(int *)(param_1 + 0x3c) + 0x3c) == '\0')
        ) && (*(char *)(param_1 + 0x54) == '\0')) {
      FUN_006cce20(1);
      *(undefined1 *)(param_1 + 0x57) = 0;
    }
  }
  else if (param_3 == 3) {
    *(bool *)(param_1 + 0x54) = *(char *)(param_1 + 0x54) == '\0';
    goto LAB_006a9c0e;
  }
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x14) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x15) = *(undefined1 *)(param_1 + 0x54);
  *(bool *)(*(int *)(param_1 + 0x40) + 10) = 0 < param_3;
  if (param_3 < 1) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x30) + 0x1c) != '\0') {
    FUN_006cce20(0);
    *(undefined1 *)(param_1 + 0x57) = 1;
  }
LAB_006a9c7b:
  if (0 < param_3) {
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x44) = *(undefined1 *)(param_1 + 0x50);
  }
  return;
}


