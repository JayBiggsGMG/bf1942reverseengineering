/*
 * Program: Battlefield 1942
 * Function: FUN_00004814
 * Entry: 00004814
 * Naming: address-based
 */


void FUN_00004814(void)

{
  if (DAT_00951790 != 0) {
    return;
  }
  syscall();
  syscall();
  trapWord(0x1f,1,1);
  (*(code *)0x0)(0x3b,0x1bff,0x4e);
  return;
}


