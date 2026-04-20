/*
 * Program: BF1942_r.exe
 * Function: FUN_005689ef
 * Entry: 005689ef
 * Naming: address-based
 */


void FUN_005689ef(void)

{
  int iVar1;
  uint in_ECX;
  
  if (0x910 < in_ECX) {
    iVar1 = (**(code **)(*DAT_00c74744 + 0x10))();
    *(undefined1 *)(iVar1 + 0xe4) = 1;
    return;
  }
  iVar1 = (**(code **)(*DAT_00c74748 + 0x10))();
  *(undefined1 *)(iVar1 + 0xe4) = 0;
  return;
}


