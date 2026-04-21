// Original: PbSvGameCommand
// Cleaned: PbSvGameCommand
// Address: 0x080E0590


/* WARNING: Removing unreachable block (ram,0x080e066c) */
/* PbSvGameCommand(char*, char*) */

undefined4 PbSvGameCommand(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  
  iVar2 = strcasecmp(param_1,"set_sv_punkbuster");
  if (iVar2 == 0) {
    uVar3 = __strtol_internal(param_2,0,10,0);
    PB_set_sv_punkbuster(uVar3);
    return 0;
  }
  iVar2 = strcasecmp(param_1,"ConCapBufLen");
  if (iVar2 == 0) {
    g_ConsoleCaptureBufLen = param_2;
    return 0;
  }
  iVar2 = strcasecmp(param_1,"ConCapBuf");
  if (iVar2 == 0) {
    g_ConsoleCaptureBuf = param_2;
    return 0;
  }
  iVar2 = strcasecmp(param_1,"Cmd_Exec");
  if (iVar2 == 0) {
    uVar3 = 3;
    puVar6 = &DAT_0866eef0;
    iVar4 = strncasecmp(param_2,"pb_",3);
    PB_issueConsoleCommand(param_2,puVar6,uVar3,iVar2);
    if (iVar4 != 0) {
      return 0;
    }
    PbServerForceProcess();
    return 0;
  }
  cVar1 = *param_2;
  pcVar5 = param_2;
  while (cVar1 == ' ') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  while (cVar1 != '\0') {
    if (cVar1 == ' ') goto LAB_080e0630;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
LAB_080e0636:
  iVar2 = strcasecmp(param_1,"DropClient");
  if (iVar2 == 0) {
    uVar3 = __strtol_internal(param_2,0,10,0);
    PB_DropClient(uVar3,pcVar5);
  }
  return 0;
LAB_080e0630:
  do {
    pcVar5 = pcVar5 + 1;
  } while (*pcVar5 == ' ');
  goto LAB_080e0636;
}

