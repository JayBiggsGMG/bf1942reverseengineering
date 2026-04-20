/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049feba
 * Entry: 00408a35
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0049fee8) */

undefined4 thunk_FUN_0049feba(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_0049d397(0x467bc7ff);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00c549cc + 0x18))(0);
  }
  return 1;
}


