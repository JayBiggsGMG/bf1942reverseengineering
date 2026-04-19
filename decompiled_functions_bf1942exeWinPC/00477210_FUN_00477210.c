// Function: FUN_00477210
// Address: 00477210


char * FUN_00477210(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined2 *puVar8;
  char local_108 [2];
  undefined4 local_106 [64];
  
  local_108[0] = '\\';
  local_108[1] = '\0';
  puVar6 = local_106;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = 0;
  DAT_009783d8 = DAT_009783d8 ^ 1;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar7 = &stack0xfffffef7;
  do {
    pcVar5 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  pcVar5 = param_2;
  for (uVar4 = (uint)((int)pcVar2 - (int)param_2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = (int)pcVar2 - (int)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  puVar8 = (undefined2 *)&stack0xfffffef7;
  do {
    pcVar2 = (char *)((int)puVar8 + 1);
    puVar8 = (undefined2 *)((int)puVar8 + 1);
  } while (*pcVar2 != '\0');
  *puVar8 = DAT_008d4234;
  pcVar2 = strstr(param_1,local_108);
  if (pcVar2 != (char *)0x0) {
    pcVar7 = local_108;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + ((int)pcVar7 - (int)(local_108 + 1));
    iVar3 = DAT_009783d8 * 0x100;
    cVar1 = *pcVar2;
    pcVar7 = &DAT_009783e0 + iVar3;
    while ((cVar1 != '\0' && (cVar1 != '\\'))) {
      *pcVar7 = cVar1;
      pcVar5 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar5;
    }
    *pcVar7 = '\0';
    return &DAT_009783e0 + iVar3;
  }
  return (char *)0x0;
}


