/*
 * Program: BF1942_r.exe
 * Function: FUN_0078042e
 * Entry: 0078042e
 * Naming: address-based
 */


void FUN_0078042e(int param_1,int param_2)

{
  char cVar1;
  int in_ECX;
  bool bVar2;
  
  cVar1 = thunk_FUN_00496dca();
  if (cVar1 != '\0') {
    return;
  }
  if (((param_1 != 1) && (param_1 != 3)) || (*(char *)(in_ECX + 0x56) != '\0')) {
    if ((param_1 == 2) || (param_1 == 0)) {
      bVar2 = param_2 != 0;
      *(bool *)(in_ECX + 0x56) = bVar2;
      *(bool *)(in_ECX + 0x50) = bVar2;
      *(undefined1 *)(in_ECX + 0x54) = 0;
      *(undefined1 *)(*(int *)(in_ECX + 0x40) + 0x14) = 1;
      *(undefined1 *)(*(int *)(in_ECX + 0x40) + 0x15) = 1;
      *(bool *)(*(int *)(in_ECX + 0x40) + 10) = bVar2;
    }
    goto LAB_00780542;
  }
  if (param_2 == 1) {
    if (*(char *)(in_ECX + 0x55) != '\0') {
      *(undefined1 *)(in_ECX + 0x54) = 0;
    }
    if (*(char *)(in_ECX + 0x51) != '\0') {
      *(undefined1 *)(in_ECX + 0x54) = 1;
      *(undefined1 *)(in_ECX + 0x51) = 0;
LAB_007804dd:
      *(undefined1 *)(in_ECX + 0x55) = 0;
    }
  }
  else if (param_2 == 2) {
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(in_ECX + 0x55) = 1;
    if (*(char *)(in_ECX + 0x54) == '\0') {
      if (*(char *)(*(int *)(in_ECX + 0x3c) + 0x3c) == '\0') {
        *(undefined1 *)(in_ECX + 0x50) = 0;
      }
    }
    else {
      param_2 = 1;
    }
    if (((*(char *)(in_ECX + 0x57) != '\0') && (*(char *)(*(int *)(in_ECX + 0x3c) + 0x3c) == '\0'))
       && (*(char *)(in_ECX + 0x54) == '\0')) {
      FUN_007a2ec1(1);
      *(undefined1 *)(in_ECX + 0x57) = 0;
    }
  }
  else if (param_2 == 3) {
    *(bool *)(in_ECX + 0x54) = *(char *)(in_ECX + 0x54) == '\0';
    goto LAB_007804dd;
  }
  *(undefined1 *)(in_ECX + 0x56) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x40) + 0x14) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x40) + 0x15) = *(undefined1 *)(in_ECX + 0x54);
  *(bool *)(*(int *)(in_ECX + 0x40) + 10) = 0 < param_2;
  if (param_2 < 1) {
    return;
  }
  if (*(char *)(*(int *)(in_ECX + 0x30) + 0x1c) != '\0') {
    FUN_007a2ec1(0);
    *(undefined1 *)(in_ECX + 0x57) = 1;
  }
LAB_00780542:
  if (0 < param_2) {
    *(undefined1 *)(*(int *)(in_ECX + 0x40) + 0x44) = *(undefined1 *)(in_ECX + 0x50);
  }
  return;
}


