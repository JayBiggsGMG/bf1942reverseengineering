/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004709e3
 * Entry: 0040b668
 * Naming: address-based
 */


undefined4 thunk_FUN_004709e3(void)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (*(char *)(in_ECX + 0x12d) == '\0') {
    FUN_0077bf71();
    *(undefined1 *)(in_ECX + 300) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 300) = 1;
    thunk_FUN_00496fcd(7 - (uint)(*(char *)(in_ECX + 0xd0) != '\0'));
    FUN_0077bf71();
    FUN_0077c41b();
    if ((*(char *)(in_ECX + 0xd0) == '\0') || (*(int *)(in_ECX + 0xa0) != -1)) {
      uVar1 = 1;
    }
    else {
      *(undefined1 *)(*(int *)(in_ECX + 0x128) + 0x7cc) = 1;
      uVar1 = 2;
    }
    FUN_0077c7a9(uVar1);
  }
  return 1;
}


