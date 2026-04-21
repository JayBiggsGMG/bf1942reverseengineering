/*
 * Program: Battlefield 1942
 * Function: FUN_0026ff34
 * Entry: 0026ff34
 * Naming: address-based
 */


char * FUN_0026ff34(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = DAT_009bb860;
  if (param_1 != (char *)0x0) {
    DAT_009bb860 = param_1;
    pcVar2 = param_1;
  }
  for (; (cVar1 = *DAT_009bb860, cVar1 != '\0' && (cVar1 != param_2));
      DAT_009bb860 = DAT_009bb860 + 1) {
  }
  if (DAT_009bb860 == pcVar2) {
    pcVar2 = (char *)0x0;
  }
  if (cVar1 != '\0') {
    *DAT_009bb860 = '\0';
    DAT_009bb860 = DAT_009bb860 + 1;
  }
  return pcVar2;
}


