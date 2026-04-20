/*
 * Program: BF1942_r.exe
 * Function: FUN_0060386e
 * Entry: 0060386e
 * Naming: address-based
 */


uint FUN_0060386e(int param_1)

{
  uint in_EAX;
  int in_ECX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    if (*(int *)(in_ECX + 0x38) == 1) {
      uVar1 = param_1 + *(int *)(in_ECX + 0x14);
      if (uVar1 <= *(uint *)(in_ECX + 0x1c)) {
        *(uint *)(in_ECX + 0x14) = uVar1;
        return 1;
      }
      *(undefined4 *)(in_ECX + 0x24) = 2;
    }
    else {
      uVar1 = param_1 + *(int *)(in_ECX + 0x18);
      if ((uVar1 <= (uint)(*(int *)(in_ECX + 4) << 3)) &&
         ((*(uint *)(in_ECX + 0xc) == 0 || (uVar1 <= *(uint *)(in_ECX + 0xc))))) {
        *(uint *)(in_ECX + 0x18) = uVar1;
        if (uVar1 <= *(uint *)(in_ECX + 0x1c)) {
          return 1;
        }
        *(uint *)(in_ECX + 0x1c) = uVar1;
        return 1;
      }
      *(undefined4 *)(in_ECX + 0x24) = 1;
    }
    *(undefined1 *)(in_ECX + 0x20) = 1;
    uVar1 = 0;
  }
  return uVar1;
}


