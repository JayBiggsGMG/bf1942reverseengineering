/*
 * Program: BF1942_r.exe
 * Function: FUN_00913645
 * Entry: 00913645
 * Naming: address-based
 */


undefined1 FUN_00913645(void)

{
  char cVar1;
  char *in_ECX;
  
  cVar1 = *in_ECX;
  if ((((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '-')) && (cVar1 != '.')) {
    return 0;
  }
  return 1;
}


