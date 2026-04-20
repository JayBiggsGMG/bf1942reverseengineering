/*
 * Program: Battlefield 1942
 * Function: FUN_0026be8c
 * Entry: 0026be8c
 * Naming: address-based
 */


char * FUN_0026be8c(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 uStack_114;
  char local_110 [4];
  undefined4 local_10c [67];
  
  lVar10 = 0x20;
  puVar9 = &uStack_114;
  puVar5 = (undefined4 *)&UNK_007e41a4;
  do {
    puVar3 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar9[1] = *puVar3;
    puVar9 = puVar9 + 2;
    *puVar9 = uVar2;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  DAT_009bb670 = DAT_009bb670 ^ 1;
  _strcat(local_110,param_2);
  _strcat(local_110,"\\");
  pcVar6 = _strstr(param_1,local_110);
  if (pcVar6 == (char *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else {
    sVar7 = _strlen(local_110);
    pcVar4 = &DAT_009bb470 + DAT_009bb670 * 0x100;
    pcVar6 = pcVar6 + sVar7;
    pcVar8 = pcVar4;
    while( true ) {
      if ((*pcVar6 == '\0') || (*pcVar6 == '\\')) break;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar8 = cVar1;
      pcVar8 = pcVar8 + 1;
    }
    *pcVar8 = '\0';
  }
  return pcVar4;
}


