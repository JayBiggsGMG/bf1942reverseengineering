/*
 * Program: BF1942_r.exe
 * Function: FUN_0095bd23
 * Entry: 0095bd23
 * Naming: address-based
 */


void FUN_0095bd23(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *in_EDX;
  uint *unaff_ESI;
  
  uVar2 = *unaff_ESI;
  if (uVar2 < 4) {
    return;
  }
  if (*in_EDX < 0x401) {
    return;
  }
  if ((((uVar2 < 4) || (0xf < uVar2)) || (uVar1 = *(uint *)(in_ECX + 0x28 + uVar2 * 4), uVar1 == 0))
     || (0x400 < uVar1)) {
    if (*in_EDX < 0x4001) {
      return;
    }
    if (uVar2 < 10) {
      return;
    }
    if (((uVar2 < 0x11) && (uVar1 = *(uint *)(in_ECX + 0x24 + uVar2 * 4), uVar1 != 0)) &&
       (uVar1 < 0x401)) {
      uVar2 = uVar2 - 2;
      goto LAB_0095bd8b;
    }
    if (uVar2 < 10) {
      return;
    }
    if (0x22 < uVar2) {
      return;
    }
    uVar1 = *(uint *)(in_ECX + 0x28 + uVar2 * 4);
    if (uVar1 == 0) {
      return;
    }
    if (0x4000 < uVar1) {
      return;
    }
  }
  uVar2 = uVar2 - 1;
LAB_0095bd8b:
  *unaff_ESI = uVar2;
  *in_EDX = *(uint *)(in_ECX + 0x2c + uVar2 * 4);
  return;
}


