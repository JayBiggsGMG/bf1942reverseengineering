/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfeb9
 * Entry: 004cfeb9
 * Naming: address-based
 */


void FUN_004cfeb9(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_104 [2];
  undefined4 local_102 [63];
  
  DAT_00c24c00 = DAT_00c24c00 ^ 1;
  local_104[0] = '\\';
  local_104[1] = '\0';
  puVar6 = local_102;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = 0;
  strcat(local_104,param_2);
  strcat(local_104,"\\");
  pcVar2 = strstr(param_1,local_104);
  if (pcVar2 != (char *)0x0) {
    sVar3 = strlen(local_104);
    pcVar5 = &DAT_00c24c08 + DAT_00c24c00 * 0x100;
    for (pcVar2 = pcVar2 + sVar3; (cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != '\\'));
        pcVar2 = pcVar2 + 1) {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
  }
  return;
}


