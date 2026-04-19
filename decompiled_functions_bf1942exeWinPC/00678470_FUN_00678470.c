// Function: FUN_00678470
// Address: 00678470


uint __fastcall FUN_00678470(int param_1)

{
  uint in_EAX;
  uint uVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x48) != 0) {
    pcVar2 = (char *)(*(int *)(param_1 + 0xac) + 0x24);
    do {
      if (*pcVar2 == '\0') {
        return uVar1 & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
      pcVar2 = pcVar2 + 0x28;
    } while (uVar1 < *(uint *)(param_1 + 0x48));
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


