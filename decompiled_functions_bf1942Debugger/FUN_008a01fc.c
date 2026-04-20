/*
 * Program: BF1942_r.exe
 * Function: FUN_008a01fc
 * Entry: 008a01fc
 * Naming: address-based
 */


undefined4 FUN_008a01fc(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x60))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*in_ECX + 100))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


