/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::serverListInfoUpdate
 * Entry: 0026a628
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::serverListInfoUpdate(std::string const&,
   dice::matchmaking::QueryType) */

void __thiscall
dice::matchmaking::gamespy::GameSpyJoin::serverListInfoUpdate
          (GameSpyJoin *this,string *param_1,undefined8 param_3)

{
  string sVar1;
  ulonglong uVar2;
  int iVar4;
  undefined8 uVar3;
  char *pcVar5;
  undefined2 uVar6;
  string *psVar7;
  longlong lVar8;
  undefined4 local_30;
  undefined1 local_2c;
  string asStack_28 [40];
  
  this[0x10] = (GameSpyJoin)0x1;
  iVar4 = _ServerBrowserState(*(undefined4 *)(this + 0x18));
  if (iVar4 == 3) {
    *(undefined4 *)(this + 0x1c) = 0;
    std::string::assign((string *)(this + 0x20),"");
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)(byte)*param_1 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if (uVar2 == 0) {
      for (lVar8 = 0; iVar4 = _ServerBrowserCount(*(undefined4 *)(this + 0x18)), (int)lVar8 < iVar4;
          lVar8 = lVar8 + 1) {
        uVar3 = _ServerBrowserGetServer(*(undefined4 *)(this + 0x18),lVar8);
        pcVar5 = (char *)_SBServerGetPublicAddress();
        std::string::string(asStack_28,pcVar5);
        uVar6 = _SBServerGetPublicQueryPort(uVar3);
        (**(code **)(*(int *)this + 0x10))(this,asStack_28,uVar6,param_3);
        std::string::~string(asStack_28);
      }
    }
    else {
      _ServerBrowserClear(*(undefined4 *)(this + 0x18));
      local_30 = 0x1060508;
      local_2c = 10;
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        psVar7 = param_1 + 1;
      }
      else {
        psVar7 = *(string **)(param_1 + 8);
      }
      iVar4 = _ServerBrowserUpdateA(*(undefined4 *)(this + 0x18),1,1,&local_30,5,psVar7);
      if (iVar4 == 0) {
        *(undefined4 *)(this + 0x1c) = 0;
        std::string::assign((string *)(this + 0x20),"");
      }
      else {
        *(undefined4 *)(this + 0x1c) = 2;
        std::string::assign((string *)(this + 0x20),param_1);
        *(int *)(this + 0x3c) = (int)param_3;
        _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x1c) = 2;
    std::string::assign((string *)(this + 0x20),param_1);
    sVar1 = *param_1;
    *(int *)(this + 0x3c) = (int)param_3;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)(byte)sVar1 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if (uVar2 != 0) {
      _ServerBrowserClear(*(undefined4 *)(this + 0x18));
    }
    _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
  }
  return;
}


