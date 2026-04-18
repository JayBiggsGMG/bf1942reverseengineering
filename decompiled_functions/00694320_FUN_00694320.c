// Function: FUN_00694320
// Address: 00694320


uint __fastcall FUN_00694320(int param_1)

{
  uint in_EAX;
  uint uVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x98) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x38) != 0) {
    pcVar2 = (char *)(*(int *)(param_1 + 0x98) + 0x35);
    do {
      if (*pcVar2 == '\0') {
        return uVar1 & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
      pcVar2 = pcVar2 + 0x38;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


