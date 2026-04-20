/*
 * Program: BF1942_r.exe
 * Function: FUN_0095ad4b
 * Entry: 0095ad4b
 * Naming: address-based
 */


void FUN_0095ad4b(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *in_EDX;
  uint *unaff_EDI;
  
  uVar2 = *unaff_EDI;
  if (uVar2 < 4) {
    return;
  }
  uVar1 = *(uint *)(*(int *)(in_ECX + 0xb4) + 0x14);
  if ((*in_EDX == uVar1) && (uVar2 < 9)) {
    return;
  }
  if ((((uVar2 < 4) || (9 < uVar2)) || (uVar1 == 0)) ||
     (*(uint *)(in_ECX + 0x28 + uVar2 * 4) != uVar1)) {
    if (*in_EDX < 0x701) {
      return;
    }
    if (((uVar2 < 4) || (9 < uVar2)) ||
       ((uVar1 = *(uint *)(in_ECX + 0x28 + uVar2 * 4), uVar1 == 0 || (0x700 < uVar1)))) {
      if (*in_EDX < 0x4001) {
        return;
      }
      if (uVar2 < 10) {
        return;
      }
      if (((uVar2 < 0xb) && (uVar1 = *(uint *)(in_ECX + 0x24 + uVar2 * 4), uVar1 != 0)) &&
         (uVar1 < 0x701)) {
        uVar2 = uVar2 - 2;
        goto LAB_0095adda;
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
  }
  uVar2 = uVar2 - 1;
LAB_0095adda:
  *unaff_EDI = uVar2;
  *in_EDX = *(uint *)(in_ECX + 0x2c + uVar2 * 4);
  return;
}


