/*
 * Program: BF1942_r.exe
 * Function: FUN_0090068d
 * Entry: 0090068d
 * Naming: address-based
 */


float10 FUN_0090068d(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  double dVar3;
  char local_44 [64];
  
  iVar2 = 0;
  do {
    cVar1 = *(char *)(in_ECX + iVar2 * 2);
    local_44[iVar2] = cVar1;
    if (cVar1 == '\0') goto LAB_009006aa;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x40);
  local_44[0x3f] = 0;
LAB_009006aa:
  dVar3 = atof(local_44);
  return (float10)dVar3;
}


