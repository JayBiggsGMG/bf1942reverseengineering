/*
 * Program: Battlefield 1942
 * Function: FUN_003e8a50
 * Entry: 003e8a50
 * Naming: address-based
 */


void FUN_003e8a50(undefined8 param_1,undefined8 param_2,int param_3,char *param_4,
                 GameServer *param_5)

{
  undefined1 uVar1;
  EventLogger *this;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined8 uVar2;
  longlong lVar3;
  string asStack_70 [12];
  string local_64;
  undefined1 auStack_63 [7];
  undefined1 *local_5c;
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  iVar4 = (int)param_2;
  if (iVar4 == -1) {
    if (param_3 == 0) {
      param_5[0x51d] = (GameServer)0x0;
      iVar4 = _strcmp(param_4,"Invalid CD Key");
      if (iVar4 != 0) {
        std::string::string(asStack_58,"");
        dice::bf::menu::BfLoadMenu::disconnectFromServerMessage
                  (*(BfLoadMenu **)(dice::bf::menu::menuManager + 0x38),3,asStack_58);
        std::string::~string(asStack_58);
      }
      (**(code **)(*(int *)param_5 + 0x164))(param_5,0);
    }
    else {
      param_5[0x51d] = (GameServer)0x1;
    }
  }
  else if (param_3 == 0) {
    iVar4 = _strcmp(param_4,"Invalid CD Key");
    if (iVar4 == 0) {
      dice::bf::GameServer::authentificationFailed(param_5,param_1,param_2,0x14);
    }
    else {
      dice::bf::GameServer::authentificationFailed(param_5,param_1,param_2,0x13);
    }
  }
  else {
    if (*(char *)(dice::bf::setup + 0x39c) == '\0') {
      if (param_5[0x51d] == (GameServer)0x0) {
        dice::bf::GameServer::authentificationFailed(param_5,param_1,param_2,0xd);
      }
    }
    else {
      pcVar5 = (char *)_gcd_getkeyhash(0x21d);
      std::string::string(asStack_70,pcVar5);
      cVar6 = (**(code **)(*(int *)param_5 + 0x380))(param_5,asStack_70);
      if (cVar6 != '\0') {
        (**(code **)(*(int *)param_5 + 0x334))(param_5,param_2,0);
        std::string::~string(asStack_70);
        return;
      }
      this = *(EventLogger **)(dice::bf::setup + 0x624);
      if (this != (EventLogger *)0x0) {
        std::string::string(asStack_4c,"playerKeyHash");
        dice::bf::EventLogger::beginEvent(this,asStack_4c,(IPlayer *)0x0);
        std::string::~string(asStack_4c);
        std::string::string(asStack_40,"player_id");
        dice::bf::EventLogger::addEventParam(this,asStack_40,iVar4);
        std::string::~string(asStack_40);
        std::string::string(asStack_34,"keyhash");
        __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this,asStack_34,asStack_70);
        std::string::~string(asStack_34);
        dice::bf::EventLogger::endEvent(this);
      }
      std::string::~string(asStack_70);
    }
    dice::bf::GameServer::authentificationOk(param_5,(int)param_1,iVar4);
    iVar4 = (**(code **)(*dice::ref2::world::playerManager + 0x18))
                      (dice::ref2::world::playerManager,param_2);
    if (iVar4 != 0) {
      (**(code **)(*(int *)param_5 + 0x454))(&local_64,param_5,param_2);
      uVar1 = *(undefined1 *)(iVar4 + 0x1b8);
      if (((ulonglong)(byte)local_64 << 0x20) >> 0x27 == 0) {
        local_5c = auStack_63;
      }
      uVar2 = _gcd_getkeyhash(0x21d,param_2);
      lVar3 = _PbAuthClient(local_5c,uVar1,uVar2);
      if (lVar3 != 0) {
        (**(code **)(*(int *)param_5 + 0x33c))(param_5,param_2);
      }
      std::string::~string(&local_64);
    }
  }
  return;
}


