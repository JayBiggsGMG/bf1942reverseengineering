/*
 * Program: BF1942_r.exe
 * Function: FUN_007f3107
 * Entry: 007f3107
 * Naming: address-based
 */


void FUN_007f3107(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    cVar1 = thunk_FUN_0042211b(8);
    if ((*(char *)(in_ECX + 0x61) == '\0') && (cVar1 != '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(in_ECX + 0x62) = uVar2;
    *(char *)(in_ECX + 0x61) = cVar1;
  }
  return;
}


