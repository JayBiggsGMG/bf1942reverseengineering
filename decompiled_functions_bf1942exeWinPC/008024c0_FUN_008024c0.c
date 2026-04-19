// Function: FUN_008024c0
// Address: 008024c0


uint __fastcall FUN_008024c0(int param_1)

{
  uint in_EAX;
  uint *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    puVar1 = *(uint **)(param_1 + 0x2c);
    do {
      in_EAX = *puVar1;
      if ((in_EAX != 0) && (*(char *)(in_EAX + 0xc) != '\0')) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  return in_EAX & 0xffffff00;
}


