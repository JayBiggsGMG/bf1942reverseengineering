/*
 * Program: BF1942_r.exe
 * Function: FUN_006bdbab
 * Entry: 006bdbab
 * Naming: address-based
 */


uint FUN_006bdbab(void)

{
  char cVar1;
  int iVar2;
  char *in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  cVar1 = *in_ECX;
  while (cVar1 != '\0') {
    iVar2 = tolower((int)cVar1);
    uVar3 = iVar2 + uVar3 & 0x3ff;
    in_ECX = in_ECX + 1;
    cVar1 = *in_ECX;
  }
  return uVar3;
}


