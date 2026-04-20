/*
 * Program: BF1942_r.exe
 * Function: FUN_004c19c7
 * Entry: 004c19c7
 * Naming: address-based
 */


char * FUN_004c19c7(char param_1)

{
  char *pcVar1;
  char *in_ECX;
  char cVar2;
  
  if (in_ECX != (char *)0x0) {
    DAT_00c227a8 = in_ECX;
  }
  pcVar1 = DAT_00c227a8;
  cVar2 = *DAT_00c227a8;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == param_1) break;
      DAT_00c227a8 = DAT_00c227a8 + 1;
      cVar2 = *DAT_00c227a8;
    } while (cVar2 != '\0');
    if (DAT_00c227a8 != pcVar1) goto LAB_004c19fa;
  }
  pcVar1 = (char *)0x0;
LAB_004c19fa:
  if (*DAT_00c227a8 != '\0') {
    *DAT_00c227a8 = '\0';
    DAT_00c227a8 = DAT_00c227a8 + 1;
  }
  return pcVar1;
}


