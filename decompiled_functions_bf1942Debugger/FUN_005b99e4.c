/*
 * Program: BF1942_r.exe
 * Function: FUN_005b99e4
 * Entry: 005b99e4
 * Naming: address-based
 */


void FUN_005b99e4(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x125) == '\0') {
    *(char *)(in_ECX + 0x125) = '\x01';
    *(undefined1 *)(in_ECX + 0x126) = 1;
    FUN_005b97c4();
    if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x2b4) != '\0') {
      (**(code **)(*DAT_00c285d4 + 0x9c))();
    }
    if (*(int *)(in_ECX + 0x68) == 0) {
      FUN_005b9275();
    }
    else {
      (**(code **)(*DAT_00c285d4 + 200))();
    }
    if (DAT_00d34a38 != (int *)0x0) {
      (**(code **)(*DAT_00d34a38 + 8))();
    }
  }
  return;
}


