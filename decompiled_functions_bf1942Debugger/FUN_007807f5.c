/*
 * Program: BF1942_r.exe
 * Function: FUN_007807f5
 * Entry: 007807f5
 * Naming: address-based
 */


undefined1 FUN_007807f5(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = thunk_FUN_00496dae();
  if (cVar1 != '\0') {
    if (*(char *)(in_ECX + 0x54) == '\0') {
      *(undefined1 *)(in_ECX + 0x54) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x54) = 0;
      *(undefined4 *)(in_ECX + 0x58) = 0;
    }
  }
  *(undefined1 *)(in_ECX + 0x5c) = 1;
  return 1;
}


