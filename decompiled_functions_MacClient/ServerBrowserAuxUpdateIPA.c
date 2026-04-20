/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserAuxUpdateIPA
 * Entry: 00270a70
 * Naming: semantic
 */


undefined8
_ServerBrowserAuxUpdateIPA
          (int param_1,undefined8 param_2,undefined8 param_3,longlong param_4,int param_5,
          ulonglong param_6)

{
  char *pcVar2;
  in_addr_t iVar3;
  undefined8 uVar1;
  undefined8 uVar4;
  
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x60c) = 1;
  pcVar2 = (char *)param_2;
  if (param_4 == 0) {
    iVar3 = _inet_addr(pcVar2);
    uVar1 = _SBServerListFindServerByIP(param_1 + 0x48,iVar3,param_3);
    if ((int)uVar1 == -1) {
      uVar1 = _SBQueryEngineUpdateServerByIP
                        (param_1,param_2,param_3,1,((-param_6 | param_6) << 0x20) >> 0x3f);
      _SBServerListAppendServer(param_1 + 0x48,uVar1);
    }
    else {
      uVar1 = _SBServerListNth(param_1 + 0x48,uVar1);
      _SBQueryEngineUpdateServer(param_1,uVar1,1,((-param_6 | param_6) << 0x20) >> 0x3f);
    }
  }
  else {
    iVar3 = _inet_addr(pcVar2);
    uVar4 = _SBGetServerRulesFromMaster(param_1 + 0x48,iVar3,param_3);
  }
  if ((param_5 == 0) && ((int)uVar4 == 0)) {
    iVar3 = _inet_addr(pcVar2);
    *(in_addr_t *)(param_1 + 0x610) = iVar3;
    *(short *)(param_1 + 0x614) = (short)param_3;
    uVar4 = FUN_002709fc(param_1,param_4);
  }
  *(undefined4 *)(param_1 + 0x60c) = 0;
  return uVar4;
}


