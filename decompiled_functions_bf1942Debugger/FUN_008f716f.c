/*
 * Program: BF1942_r.exe
 * Function: FUN_008f716f
 * Entry: 008f716f
 * Naming: address-based
 */


undefined4 FUN_008f716f(void)

{
  int iVar1;
  char in_CL;
  int in_EDX;
  
  if (in_CL == '\0') {
    if (in_EDX == 0) {
      return 0x66;
    }
    if (in_EDX == 1) {
      return 0x61;
    }
    if (in_EDX == 2) {
      return 0x6c;
    }
    iVar1 = in_EDX + -3;
    if (iVar1 == 0) {
      return 0x73;
    }
  }
  else {
    if (in_EDX == 0) {
      return 0x74;
    }
    if (in_EDX == 1) {
      return 0x72;
    }
    iVar1 = in_EDX + -2;
    if (iVar1 == 0) {
      return 0x75;
    }
  }
  if (iVar1 != 1) {
    return 0;
  }
  return 0x65;
}


