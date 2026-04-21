/*
 * Program: Battlefield 1942
 * Function: PbClGameCommand
 * Entry: 0002d0c4
 * Naming: semantic
 */


/* PbClGameCommand(char*, char*) */

undefined8 PbClGameCommand(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  for (pcVar1 = param_2; *pcVar1 == ' '; pcVar1 = pcVar1 + 1) {
  }
  for (; (*pcVar1 != '\0' && (*pcVar1 != ' ')); pcVar1 = pcVar1 + 1) {
  }
  for (; *pcVar1 == ' '; pcVar1 = pcVar1 + 1) {
  }
  iVar2 = _stricmp(param_1,"set_cl_punkbuster");
  if (iVar2 == 0) {
    iVar2 = _atoi(param_2);
    _PB_set_cl_punkbuster(iVar2);
  }
  return 0;
}


