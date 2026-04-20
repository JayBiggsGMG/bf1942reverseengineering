/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::changePlayerName
 * Entry: 003e4004
 * Naming: semantic
 */


/* dice::bf::GameServer::changePlayerName(unsigned char, std::string const&) */

undefined8 __thiscall
dice::bf::GameServer::changePlayerName(GameServer *this,uchar param_1,string *param_2)

{
  EventLogger *this_00;
  IPlayer *pIVar2;
  undefined8 uVar1;
  char cVar4;
  string *psVar3;
  longlong lVar5;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  pIVar2 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  if (pIVar2 == (IPlayer *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)pIVar2 + 0x1c))();
    cVar4 = std::operator==(param_2,uVar1);
    if (cVar4 == '\0') {
      std::string::string(asStack_5c," = ");
      uVar1 = (**(code **)(*(int *)pIVar2 + 0x1c))(pIVar2);
      std::operator+(asStack_50,uVar1,asStack_5c);
      std::operator+(asStack_80,asStack_50,param_2);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      (**(code **)(*(int *)this + 0x460))(this,0xffffffffffffffff,asStack_80,0,0);
      std::string::substr((ulong)asStack_74,(ulong)param_2);
      psVar3 = (string *)(**(code **)(*(int *)pIVar2 + 0x1c))(pIVar2);
      std::string::string(asStack_68,psVar3);
      (**(code **)(*(int *)pIVar2 + 0x18))(pIVar2,asStack_74);
      lVar5 = 0;
      while( true ) {
        uVar1 = (**(code **)(*(int *)pIVar2 + 0x1c))(pIVar2);
        cVar4 = std::operator==(uVar1,asStack_68);
        if (cVar4 == '\0') break;
        ref2::formatString((char *)asStack_44,"_%d",lVar5);
        std::operator+(asStack_38,asStack_74,asStack_44);
        (**(code **)(*(int *)pIVar2 + 0x18))(pIVar2,asStack_38);
        std::string::~string(asStack_38);
        std::string::~string(asStack_44);
        lVar5 = lVar5 + 1;
      }
      this_00 = *(EventLogger **)(setup + 0x624);
      if (this_00 != (EventLogger *)0x0) {
        std::string::string(asStack_2c,"changePlayerName");
        EventLogger::beginEvent(this_00,asStack_2c,pIVar2);
        std::string::~string(asStack_2c);
        std::string::string(asStack_20,"name");
        uVar1 = (**(code **)(*(int *)pIVar2 + 0x1c))(pIVar2);
        __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_20,uVar1);
        std::string::~string(asStack_20);
        EventLogger::endEvent(this_00);
      }
      std::string::~string(asStack_68);
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


