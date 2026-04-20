/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::gameSpyListCallback
 * Entry: 0026ace4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::gameSpyListCallback(_ServerBrowser*, SBCallbackReason, _SBServer*,
   void*) */

void dice::matchmaking::gamespy::gameSpyListCallback
               (undefined8 param_1,int param_2,undefined8 param_3,int *param_4)

{
  uint uVar1;
  char *pcVar3;
  ushort uVar9;
  ServerData *pSVar4;
  KeyMap *pKVar5;
  undefined8 uVar2;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar10;
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [16];
  char acStack_128 [296];
  
  if (param_4[7] == 0) {
    if (param_2 == 4) {
      *(undefined1 *)(param_4 + 4) = 0;
      (**(code **)(*param_4 + 0x34))(param_4,1);
    }
    else if ((param_2 < 4) && (param_2 == 1)) {
      pcVar3 = (char *)_SBServerGetPublicAddress(param_3);
      std::string::string(asStack_150,pcVar3);
      uVar9 = _SBServerGetPublicQueryPort(param_3);
      pSVar4 = (ServerData *)
               JoinMatchmaking::getServer((JoinMatchmaking *)param_4[3],asStack_150,(uint)uVar9);
      if (pSVar4 == (ServerData *)0x0) {
        std::string::string(asStack_144,(char *)param_4[2]);
        std::string::string(asStack_138,asStack_150);
        uVar1 = param_4[5];
        param_4[5] = (int)((ulonglong)uVar1 + 1);
        pSVar4 = (ServerData *)
                 JoinMatchmaking::createServer
                           ((JoinMatchmaking *)param_4[3],asStack_144,(ulonglong)uVar1 + 1,
                            asStack_138,uVar9,param_3);
        std::string::~string(asStack_138);
        std::string::~string(asStack_144);
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
        if (*(int *)(pSVar4 + 0x20) == 0) {
          iVar6 = param_4[5];
          param_4[5] = iVar6 + 1;
          *(int *)(pSVar4 + 0x20) = iVar6 + 1;
          *(_SBServer **)(pSVar4 + 0x24) = (_SBServer *)param_3;
        }
      }
      pKVar5 = (KeyMap *)KeyMap::getSingleton();
      setServerKeysOrNone(pKVar5,pSVar4,(_SBServer *)param_3);
      uVar2 = _SBServerGetPing(param_3);
      _sprintf(acStack_128,"%d",uVar2);
      ServerData::addData(pSVar4,1,"ping",acStack_128);
      iVar6 = _ServerBrowserCount(param_1);
      iVar7 = _ServerBrowserCount(param_1);
      iVar8 = _ServerBrowserPendingQueryCount(param_1);
      (**(code **)(*param_4 + 0x30))(param_4,pSVar4,((iVar7 - iVar8) * 100) / iVar6,uVar10);
      std::string::~string(asStack_150);
    }
  }
  return;
}


