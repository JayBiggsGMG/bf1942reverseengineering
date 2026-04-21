/*
 * Program: Battlefield 1942
 * Function: FUN_0026c3f4
 * Entry: 0026c3f4
 * Naming: address-based
 */


char * FUN_0026c3f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar4;
  
  uVar6 = 0;
  sVar2 = _strlen(param_4);
  pcVar4 = (char *)param_3;
  sVar3 = _strlen(pcVar4);
  if (sVar3 + sVar2 < 0x546) {
    pcVar5 = _strcat(pcVar4,param_4);
  }
  else {
    sVar2 = _strlen(param_4);
    pcVar5 = param_4;
    pcVar7 = param_4;
    if (sVar2 < 0x547) {
      FUN_0026c33c(param_1,param_2,param_3);
      pcVar5 = _strcpy(pcVar4,param_4);
    }
    else {
      for (; (int)pcVar5 - (int)param_4 < 0x546; pcVar5 = pcVar5 + 1) {
        if (*pcVar5 == '\\') {
          uVar1 = (uVar6 << 0x20) >> 0x3f;
          if ((uVar6 & 1 ^ uVar1) == uVar1) {
            pcVar7 = pcVar5;
          }
          uVar6 = uVar6 + 1;
        }
      }
      if (pcVar7 != param_4) {
        *pcVar7 = '\0';
        FUN_0026c3f4(param_1,param_2,param_3,param_4);
        *pcVar7 = '\\';
        pcVar5 = (char *)FUN_0026c3f4(param_1,param_2,param_3,pcVar7);
      }
    }
  }
  return pcVar5;
}


