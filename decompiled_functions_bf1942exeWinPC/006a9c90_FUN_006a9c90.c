// Function: FUN_006a9c90
// Address: 006a9c90


void __thiscall FUN_006a9c90(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  
  if (param_2 == 0) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x3c) + 0xed);
    *(bool *)(*(int *)(param_1 + 0x3c) + 0xed) = param_3 == 4;
    if ((param_3 == 4) && (cVar1 == '\0')) {
      *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x3d) = 1;
    }
    uVar4 = FUN_0045d050();
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xee) = uVar4;
    bVar3 = 0 < param_3;
    *(bool *)(param_1 + 0x53) = bVar3;
    *(bool *)(param_1 + 0x50) = bVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x3f) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x40) = 1;
    FUN_006df3b0(bVar3);
  }
  else if (*(char *)(param_1 + 0x53) == '\0') {
    if (param_3 == 1) {
      if (*(char *)(param_1 + 0x52) != '\0') {
        *(undefined1 *)(param_1 + 0x51) = 0;
      }
      if (*(char *)(*(int *)(param_1 + 0x40) + 10) != '\0') {
        param_3 = 0;
        FUN_006a9b60(3,1);
      }
    }
    else if (param_3 == 2) {
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
    else if (param_3 == 0) {
      *(undefined1 *)(param_1 + 0x52) = 1;
      if (*(char *)(param_1 + 0x51) == '\0') {
        if (*(char *)(*(int *)(param_1 + 0x40) + 10) == '\0') {
          *(undefined1 *)(param_1 + 0x50) = 0;
        }
      }
      else {
        param_3 = 1;
      }
      if (((*(char *)(param_1 + 0x57) != '\0') && (*(char *)(*(int *)(param_1 + 0x40) + 10) == '\0')
          ) && (*(char *)(param_1 + 0x51) == '\0')) {
        FUN_006cce20(1);
        *(undefined1 *)(param_1 + 0x57) = 0;
      }
    }
    else if (param_3 == 3) {
      *(bool *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) == '\0';
      *(undefined1 *)(param_1 + 0x52) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x3c);
    *(undefined1 *)(param_1 + 0x53) = 0;
    *(undefined1 *)(iVar2 + 0x3f) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x40) = *(undefined1 *)(param_1 + 0x51);
    FUN_006df3b0(CONCAT31((int3)((uint)iVar2 >> 8),0 < param_3));
    if (param_3 < 1) {
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0x30) + 0x1c) != '\0') {
      FUN_006cce20(0);
      *(undefined1 *)(param_1 + 0x57) = 1;
    }
  }
  if (0 < param_3) {
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xf8) = *(undefined1 *)(param_1 + 0x50);
  }
  return;
}


