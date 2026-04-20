/*
 * Program: BF1942_r.exe
 * Function: FUN_004cef3b
 * Entry: 004cef3b
 * Naming: address-based
 */


char * FUN_004cef3b(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char local_108 [256];
  char local_8 [4];
  
  local_8[1] = 0;
  DAT_00c245a4 = DAT_00c245a4 ^ 1;
  local_8[0] = '\\';
  strcpy(local_108,local_8);
  strcat(local_108,param_2);
  strcat(local_108,local_8);
  pcVar1 = strstr(param_1,local_108);
  if (pcVar1 == (char *)0x0) {
    pcVar2 = "";
  }
  else {
    sVar3 = strlen(local_108);
    pcVar1 = pcVar1 + sVar3;
    cVar4 = *pcVar1;
    pcVar2 = &DAT_00c249b8 + DAT_00c245a4 * 0x100;
    pcVar6 = pcVar2;
    if (cVar4 != '\0') {
      pcVar5 = pcVar2 + DAT_00c245a4 * -0x100 + -0xc249b8;
      do {
        if ((cVar4 == '\\') || (199 < (int)pcVar5)) break;
        *pcVar6 = cVar4;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar1 = pcVar1 + 1;
        cVar4 = *pcVar1;
      } while (cVar4 != '\0');
    }
    *pcVar6 = '\0';
  }
  return pcVar2;
}


