/*
 * Program: Battlefield 1942
 * Function: FUN_00269278
 * Entry: 00269278
 * Naming: address-based
 */


char * FUN_00269278(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char local_120 [8];
  char acStack_118 [280];
  
  DAT_009bafe0 = DAT_009bafe0 ^ 1;
  local_120[0] = '\\';
  local_120[1] = '\0';
  _strcpy(acStack_118,local_120);
  _strcat(acStack_118,param_2);
  _strcat(acStack_118,local_120);
  pcVar3 = _strstr(param_1,acStack_118);
  if (pcVar3 == (char *)0x0) {
    pcVar2 = "";
  }
  else {
    sVar4 = _strlen(acStack_118);
    pcVar2 = &DAT_009bade0 + DAT_009bafe0 * 0x100;
    pcVar3 = pcVar3 + sVar4;
    pcVar5 = pcVar2;
    while( true ) {
      if ((*pcVar3 == '\0') || (*pcVar3 == '\\')) break;
      if (199 < (int)pcVar5 - (int)pcVar2) break;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
  }
  return pcVar2;
}


