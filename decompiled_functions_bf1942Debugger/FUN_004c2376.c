/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2376
 * Entry: 004c2376
 * Naming: address-based
 */


void FUN_004c2376(void)

{
  int *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if ((*in_ECX != 0) && (in_ECX[0xe6] != in_EDX)) {
    if (in_EDX == 0) {
      pcVar1 = "MODE %s -q";
    }
    else {
      pcVar1 = "MODE %s +q";
    }
    FUN_004cc0e8(in_ECX + 7,pcVar1,in_ECX + 0x59);
    in_ECX[0xe6] = in_EDX;
    if (in_EDX == 0) {
      FUN_004cd21c();
      FUN_004cd02b(0);
    }
  }
  return;
}


