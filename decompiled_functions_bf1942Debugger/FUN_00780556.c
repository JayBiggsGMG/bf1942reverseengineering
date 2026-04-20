/*
 * Program: BF1942_r.exe
 * Function: FUN_00780556
 * Entry: 00780556
 * Naming: address-based
 */


void FUN_00780556(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  
  if (param_1 == 0) {
    pcVar4 = (char *)(*(int *)(in_ECX + 0x3c) + 0xed);
    cVar1 = *pcVar4;
    *pcVar4 = param_2 == 4;
    if ((param_2 == 4) && (cVar1 == '\0')) {
      *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x3d) = 1;
    }
    uVar3 = thunk_FUN_00496dca();
    *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0xee) = uVar3;
    bVar2 = 0 < param_2;
    *(bool *)(in_ECX + 0x53) = bVar2;
    *(bool *)(in_ECX + 0x50) = bVar2;
    *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x3f) = 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x40) = 1;
    FUN_007b3d80(bVar2);
  }
  else if (*(char *)(in_ECX + 0x53) == '\0') {
    iVar5 = 1;
    if (param_2 == 1) {
      if (*(char *)(in_ECX + 0x52) != '\0') {
        *(undefined1 *)(in_ECX + 0x51) = 0;
      }
      if (*(char *)(*(int *)(in_ECX + 0x40) + 10) != '\0') {
        FUN_0078042e(3,1);
        param_2 = 0;
      }
    }
    else if (param_2 == 2) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
    }
    else if (param_2 == 0) {
      *(undefined1 *)(in_ECX + 0x52) = 1;
      if ((*(char *)(in_ECX + 0x51) == '\0') &&
         (iVar5 = param_2, *(char *)(*(int *)(in_ECX + 0x40) + 10) == '\0')) {
        *(undefined1 *)(in_ECX + 0x50) = 0;
      }
      param_2 = iVar5;
      if (((*(char *)(in_ECX + 0x57) != '\0') && (*(char *)(*(int *)(in_ECX + 0x40) + 10) == '\0'))
         && (*(char *)(in_ECX + 0x51) == '\0')) {
        FUN_007a2ec1(1);
        *(undefined1 *)(in_ECX + 0x57) = 0;
      }
    }
    else if (param_2 == 3) {
      *(undefined1 *)(in_ECX + 0x52) = 0;
      *(bool *)(in_ECX + 0x51) = *(char *)(in_ECX + 0x51) == '\0';
    }
    *(undefined1 *)(in_ECX + 0x53) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0x3f) = 0;
    iVar5 = *(int *)(in_ECX + 0x3c);
    *(undefined1 *)(iVar5 + 0x40) = *(undefined1 *)(in_ECX + 0x51);
    FUN_007b3d80(CONCAT31((int3)((uint)iVar5 >> 8),0 < param_2));
    if (param_2 < 1) {
      return;
    }
    if (*(char *)(*(int *)(in_ECX + 0x30) + 0x1c) != '\0') {
      FUN_007a2ec1(0);
      *(undefined1 *)(in_ECX + 0x57) = 1;
    }
  }
  if (0 < param_2) {
    *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 0xf8) = *(undefined1 *)(in_ECX + 0x50);
  }
  return;
}


