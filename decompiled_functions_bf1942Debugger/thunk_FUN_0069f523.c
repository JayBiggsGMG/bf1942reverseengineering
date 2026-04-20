/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0069f523
 * Entry: 0069f781
 * Naming: address-based
 */


void thunk_FUN_0069f523(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    FUN_0069f0ff();
  }
  in_ECX[4] = '\0';
  in_ECX[5] = '\0';
  in_ECX[6] = '\0';
  in_ECX[7] = '\0';
  in_ECX[8] = '\0';
  in_ECX[9] = '\0';
  in_ECX[10] = '\0';
  in_ECX[0xb] = '\0';
  in_ECX[0x24] = '\0';
  in_ECX[0x25] = '\0';
  in_ECX[0x26] = '\0';
  in_ECX[0x27] = '\0';
  in_ECX[0x28] = '\0';
  in_ECX[0x29] = '\0';
  in_ECX[0x2a] = '\0';
  in_ECX[0x2b] = '\0';
  if (*(int *)(in_ECX + 0x3c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x3c));
    in_ECX[0x3c] = '\0';
    in_ECX[0x3d] = '\0';
    in_ECX[0x3e] = '\0';
    in_ECX[0x3f] = '\0';
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x30));
    in_ECX[0x30] = '\0';
    in_ECX[0x31] = '\0';
    in_ECX[0x32] = '\0';
    in_ECX[0x33] = '\0';
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x38));
    in_ECX[0x38] = '\0';
    in_ECX[0x39] = '\0';
    in_ECX[0x3a] = '\0';
    in_ECX[0x3b] = '\0';
  }
  *in_ECX = '\0';
  in_ECX[0x40] = '\0';
  in_ECX[0x41] = '\0';
  in_ECX[0x42] = '\0';
  in_ECX[0x43] = '\0';
  in_ECX[0x2c] = '\0';
  in_ECX[0x2d] = '\0';
  in_ECX[0x2e] = '\0';
  in_ECX[0x2f] = '\0';
  in_ECX[0x34] = '\0';
  in_ECX[0x35] = '\0';
  in_ECX[0x36] = '\0';
  in_ECX[0x37] = '\0';
  return;
}


