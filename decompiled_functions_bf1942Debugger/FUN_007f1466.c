/*
 * Program: BF1942_r.exe
 * Function: FUN_007f1466
 * Entry: 007f1466
 * Naming: address-based
 */


void FUN_007f1466(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    cVar1 = thunk_FUN_0042211b(8);
    if ((*(char *)(in_ECX + 0x14) == '\0') && (cVar1 != '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(in_ECX + 0x15) = uVar2;
    *(char *)(in_ECX + 0x14) = cVar1;
  }
  return;
}


