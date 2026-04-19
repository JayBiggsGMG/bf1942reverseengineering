// Function: FUN_004735f0
// Address: 004735f0


char * FUN_004735f0(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char local_104 [4];
  char local_100 [256];
  
  DAT_00977964 = DAT_00977964 ^ 1;
  local_104[0] = '\\';
  local_104[1] = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + -4;
    local_100[iVar2] = local_100[iVar1];
    iVar2 = iVar2 + 1;
    pcVar3 = param_2;
  } while (local_100[iVar1] != '\0');
  do {
    cVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar6 != '\0');
  uVar4 = (int)pcVar3 - (int)param_2;
  pcVar3 = local_104 + 3;
  do {
    pcVar5 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar5 != '\0');
  for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; pcVar5 = local_104, uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  do {
    cVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar6 != '\0');
  uVar4 = (int)pcVar5 - (int)local_104;
  pcVar3 = local_104 + 3;
  do {
    pcVar5 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar5 != '\0');
  pcVar5 = local_104;
  for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar3 = pcVar3 + 1;
  }
  pcVar3 = strstr(param_1,local_100);
  if (pcVar3 == (char *)0x0) {
    return "";
  }
  pcVar5 = local_100;
  do {
    cVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar6 != '\0');
  pcVar3 = pcVar3 + ((int)pcVar5 - (int)(local_100 + 1));
  cVar6 = *pcVar3;
  pcVar5 = &DAT_00977d78 + DAT_00977964 * 0x100;
  pcVar8 = pcVar5;
  if (cVar6 != '\0') {
    pcVar9 = pcVar5 + DAT_00977964 * -0x100 + -0x977d78;
    do {
      if ((cVar6 == '\\') || (199 < (int)pcVar9)) break;
      *pcVar8 = cVar6;
      cVar6 = pcVar3[1];
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar8 = '\0';
  return pcVar5;
}


