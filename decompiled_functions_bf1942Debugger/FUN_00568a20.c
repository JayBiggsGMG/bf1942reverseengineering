/*
 * Program: BF1942_r.exe
 * Function: FUN_00568a20
 * Entry: 00568a20
 * Naming: address-based
 */


void FUN_00568a20(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = DAT_00c74744;
  if (*(char *)(in_ECX + 0xe4) == '\0') {
    piVar1 = DAT_00c74748;
  }
  (**(code **)(*piVar1 + 0x18))();
  return;
}


