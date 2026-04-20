// Original: restartBf1942exe
// Cleaned: restartBf1942exe
// Address: 0x080CE300


/* dice::bf::Setup::restartBf1942exe(std::string, std::string) */

void __thiscall dice::bf::Setup::restartBf1942exe(Setup *this,int *param_2,string *param_3)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *local_15c [4];
  char *local_14c [4];
  char *local_13c [4];
  allocator local_12c [284];
  
  if (*(int *)(*(int *)(this + 0x19c) + -0xc) != 0) {
    std::string::assign(param_3);
  }
  if (*(int *)(*(int *)param_3 + -0xc) == 0) {
    std::string::assign(param_3);
  }
  storePidToFile(SUB41(this,0));
  saveAdminSettings(this);
  std::string::string((string *)local_15c,"gamespy",(allocator *)local_14c);
  matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_15c);
  LOCK();
  piVar2 = (int *)(local_15c[0] + -4);
  iVar8 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  std::string::string((string *)local_15c,"ase",(allocator *)local_14c);
  matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_15c);
  LOCK();
  piVar2 = (int *)(local_15c[0] + -4);
  iVar8 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  std::string::string((string *)local_15c,"lan",(allocator *)local_14c);
  matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_15c);
  LOCK();
  piVar2 = (int *)(local_15c[0] + -4);
  iVar8 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  unloadWorld(this);
  closeWorld(this);
  endServices(this);
  closeEngine(SUB41(this,0));
  if (this[0x3c3] == (Setup)0x0) {
    UnixCloseFileHandlesHack();
    if (this[0x454] == (Setup)0x0) {
      pcVar3 = "ObjectTemplate.addRootSpeed 0";
    }
    else {
      pcVar3 = "ObjectTemplate.setHasTarget 1";
    }
    std::string::string((string *)local_15c,pcVar3 + 0x1c,(allocator *)local_14c);
    if (this[0x414] == (Setup)0x0) {
      pcVar3 = "ObjectTemplate.addRootSpeed 0";
    }
    else {
      pcVar3 = "ObjectTemplate.setHasTarget 1";
    }
    std::string::string((string *)local_14c,pcVar3 + 0x1c,(allocator *)local_13c);
    if (*(int *)(*(int *)(this + 0x420) + -0xc) == 0) {
      std::string::string((string *)local_13c,"---",local_12c);
    }
    else {
      std::string::string((string *)local_13c,(string *)(this + 0x420));
    }
    if (*(int *)(*param_2 + -0xc) == 0) {
      local_15c[0][*(int *)(local_15c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      local_13c[0][*(int *)(local_13c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      local_14c[0][*(int *)(local_14c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      *(char *)(*(int *)(this + 0x26c) + *(int *)(*(int *)(this + 0x26c) + -0xc)) =
           std::string::_Rep::_S_terminal;
      pcVar3 = *(char **)(this + 0x26c);
      pcVar1 = (char *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc));
      *pcVar1 = std::string::_Rep::_S_terminal;
      pcVar5 = "+statusMonitor";
      pcVar4 = "+config";
      pcVar6 = local_14c[0];
      local_14c[0] = "+overlayPath";
      pcVar7 = local_13c[0];
      local_13c[0] = "+priorityDaemon";
      pcVar9 = local_15c[0];
      local_15c[0] = (char *)0x0;
    }
    else {
      local_15c[0][*(int *)(local_15c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      local_13c[0][*(int *)(local_13c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      local_14c[0][*(int *)(local_14c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      *(char *)(*(int *)(this + 0x26c) + *(int *)(*(int *)(this + 0x26c) + -0xc)) =
           std::string::_Rep::_S_terminal;
      pcVar5 = *(char **)(this + 0x26c);
      *(char *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
      pcVar4 = (char *)*param_2;
      *(char *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) = std::string::_Rep::_S_terminal
      ;
      pcVar1 = (char *)0x0;
      pcVar9 = "+priorityDaemon";
      pcVar7 = "+overlayPath";
      pcVar6 = "+statusMonitor";
      pcVar3 = "+config";
    }
    execl("./bf1942_lnxded","./bf1942_lnxded",&DAT_08664762,*(undefined4 *)param_3,"+restart 1",
          "+dedicated 1",pcVar4,pcVar3,pcVar5,pcVar6,local_14c[0],pcVar7,local_13c[0],pcVar9,
          local_15c[0],pcVar1);
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"\n\ncouldn\'t restart server: %s\n\n\n",pcVar3);
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar8);
}

