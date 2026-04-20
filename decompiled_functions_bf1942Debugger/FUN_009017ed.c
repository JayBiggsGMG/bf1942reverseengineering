/*
 * Program: BF1942_r.exe
 * Function: FUN_009017ed
 * Entry: 009017ed
 * Naming: address-based
 */


bool FUN_009017ed(void)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    return true;
  }
  cVar1 = (**(code **)(*(int *)*in_ECX + 0x14))();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*(int *)*in_ECX + 4))();
    (**(code **)(*piVar2 + 0x14))();
    (**(code **)(*(int *)*in_ECX + 0xc))();
  }
  *in_ECX = 0;
  return cVar1 != '\0';
}


