/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::gameSpyListLanCallback
 * Entry: 0026b480
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::gameSpyListLanCallback(_ServerBrowser*, SBCallbackReason, _SBServer*,
   void*) */

void dice::matchmaking::gamespy::gameSpyListLanCallback
               (undefined8 param_1,int param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  ServerData *pSVar11;
  char *pcVar4;
  char cVar10;
  ushort uVar9;
  KeyMap *pKVar5;
  undefined8 uVar3;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_160;
  undefined4 local_15c;
  int local_158;
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [16];
  char acStack_120 [288];
  
  if (param_2 == 4) {
    *(undefined1 *)(param_4 + 4) = 0;
    (**(code **)(*param_4 + 0x34))(param_4,1);
  }
  else if ((param_2 < 4) && (param_2 == 1)) {
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    std::string::assign((string *)&local_160,"bfield1942");
    iVar6 = local_158;
    if (((ulonglong)(byte)local_160._0_1_ << 0x20) >> 0x27 == 0) {
      iVar6 = (int)&local_160 + 1;
    }
    pcVar4 = (char *)_SBServerGetStringValueA(param_3,"gamename",iVar6);
    std::string::string(asStack_154,pcVar4);
    cVar10 = std::operator==(asStack_154,&local_160);
    if (cVar10 == '\0') {
      std::string::~string(asStack_154);
      std::string::~string((string *)&local_160);
    }
    else {
      pcVar4 = (char *)_SBServerGetPublicAddress(param_3);
      std::string::string(asStack_148,pcVar4);
      uVar9 = _SBServerGetPublicQueryPort(param_3);
      _pSVar11 = (ServerData *)
                 JoinMatchmaking::getServer((JoinMatchmaking *)param_4[3],asStack_148,(uint)uVar9);
      bVar1 = _pSVar11 == (ServerData *)0x0;
      if (bVar1) {
        std::string::string(asStack_13c,(char *)param_4[2]);
        std::string::string(asStack_130,asStack_148);
        uVar2 = param_4[5];
        param_4[5] = (int)((ulonglong)uVar2 + 1);
        _pSVar11 = (ServerData *)
                   JoinMatchmaking::createServer
                             ((JoinMatchmaking *)param_4[3],asStack_13c,(ulonglong)uVar2 + 1,
                              asStack_130,uVar9,param_3);
        std::string::~string(asStack_130);
        std::string::~string(asStack_13c);
      }
      pKVar5 = (KeyMap *)KeyMap::getSingleton();
      setServerKeysOrNone(pKVar5,SUB84(_pSVar11,0),(_SBServer *)param_3);
      uVar3 = _SBServerGetPing(param_3);
      _sprintf(acStack_120,"%d",uVar3);
      ServerData::addData(_pSVar11,1,"ping",acStack_120);
      iVar6 = _ServerBrowserCount(param_1);
      iVar7 = _ServerBrowserCount(param_1);
      iVar8 = _ServerBrowserPendingQueryCount(param_1);
      (**(code **)(*param_4 + 0x30))
                (param_4,(undefined8)_pSVar11,((iVar7 - iVar8) * 100) / iVar6,bVar1);
      std::string::~string(asStack_148);
      std::string::~string(asStack_154);
      std::string::~string((string *)&local_160);
    }
  }
  return;
}


