// Function: FUN_0046ebe0
// Address: 0046ebe0


uint __fastcall FUN_0046ebe0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  for (uVar1 = 0;
      (*(int *)(param_1 + 4) != 0 &&
      (in_EAX = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, uVar1 < in_EAX));
      uVar1 = uVar1 + 1) {
    in_EAX = *(uint *)(param_1 + 0x14);
    if (*(char *)(uVar1 + in_EAX) != '\0') {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


