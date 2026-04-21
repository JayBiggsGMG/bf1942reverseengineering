/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gameStatusFirstPlaying
 * Entry: 003f7e0c
 * Naming: semantic
 */


/* dice::bf::GameServer::gameStatusFirstPlaying() */

void __thiscall dice::bf::GameServer::gameStatusFirstPlaying(GameServer *this)

{
  EventLogger *this_00;
  int *piVar1;
  int iVar6;
  int iVar7;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar8;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [60];
  
  iVar6 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  this_00 = *(EventLogger **)(setup + 0x624);
  if (this_00 != (EventLogger *)0x0) {
    std::string::string(asStack_54,"roundInit");
    EventLogger::beginEvent(this_00,asStack_54,(IPlayer *)0x0);
    std::string::~string(asStack_54);
    std::string::string(asStack_48,"tickets_team1");
    iVar7 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    EventLogger::addEventParam(this_00,asStack_48,*(int *)(iVar7 + 0x48));
    std::string::~string(asStack_48);
    std::string::string(asStack_3c,"tickets_team2");
    iVar7 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    EventLogger::addEventParam(this_00,asStack_3c,*(int *)(iVar7 + 0x48));
    std::string::~string(asStack_3c);
    EventLogger::endEvent(this_00);
  }
  if (this[0x54c] != (GameServer)0x0) {
    if ((this[0x6c] != (GameServer)0x0) && (this[0x4a0] != (GameServer)0x0)) {
      while (piVar1 = ai::IBotManager::instance, *(int *)(this + 0x18) < *(int *)(this + 0x1c)) {
        lVar2 = (**(code **)(*ai::IAISettings::instance + 8))();
        lVar3 = (**(code **)(*piVar1 + 8))(piVar1);
        if (lVar2 == lVar3) break;
        uVar4 = (**(code **)(*ref2::world::playerManager + 0x60))
                          ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
        (**(code **)(*(int *)this + 0xf0))(asStack_60,this,uVar4);
        uVar5 = (**(code **)(*(int *)this + 0x13c))(this,asStack_60,uVar4);
        uVar5 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar5);
        (**(code **)(*ai::IAIMain::instance + 0x10))(ai::IAIMain::instance,uVar5,uVar4,asStack_60);
        std::string::~string(asStack_60);
      }
    }
    if (this[0x230] == (GameServer)0x1) {
      for (iVar7 = *(int *)(iVar6 + 8); iVar7 != iVar6 + 4; iVar7 = *(int *)(iVar7 + 4)) {
        iVar8 = getBFPlayer(*(IPlayer **)(iVar7 + 8));
        if (((iVar8 != 0) && (*(int *)(iVar8 + 0xa0) != 0)) && (*(char *)(iVar8 + 0x89) == '\0')) {
          (**(code **)(*(int *)this + 0x154))(this);
        }
      }
    }
  }
  return;
}


