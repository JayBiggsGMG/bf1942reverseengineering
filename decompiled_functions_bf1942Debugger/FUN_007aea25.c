/*
 * Program: BF1942_r.exe
 * Function: FUN_007aea25
 * Entry: 007aea25
 * Naming: address-based
 */


undefined1 FUN_007aea25(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = *(char *)(in_ECX + 0x70);
  FUN_007ae479();
  if (cVar1 == *(char *)(in_ECX + 0x70)) {
    FUN_0077baf2();
  }
  else {
    FUN_0077bb27();
  }
  return 1;
}


