/*
 * Program: BF1942_r.exe
 * Function: FUN_00962b2d
 * Entry: 00962b2d
 * Naming: address-based
 */


void FUN_00962b2d(void)

{
  int in_EAX;
  uint uVar1;
  int *in_ECX;
  int in_EDX;
  int *piVar2;
  int local_8;
  
  in_ECX[0x15] = *in_ECX - in_EAX;
  in_ECX[0x16] = in_EDX;
  if (in_EAX != 0) {
    piVar2 = in_ECX + in_EDX + 0x18c16;
    local_8 = in_EAX;
    do {
      uVar1 = (((uint)*(byte *)((int)in_ECX + in_EDX + 0x5c) << 5 ^
               (uint)*(byte *)((int)in_ECX + in_EDX + 0x5d)) << 5 ^
              (uint)*(byte *)((int)in_ECX + in_EDX + 0x5e)) * 0x9f5f >> 5 & 0x3fff;
      piVar2[-0x107ff] = in_ECX[uVar1 + 0x4417];
      in_ECX[uVar1 + 0x4417] = in_EDX;
      *piVar2 = in_ECX[1] + 1;
      in_ECX[uVar1 + 0x29415] = in_ECX[uVar1 + 0x29415] + 1;
      in_EDX = in_EDX + 1;
      piVar2 = piVar2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


