// Original: gameStatusFirstPlaying
// Cleaned: gameStatusFirstPlaying
// Address: 0x08157B90


/* dice::bf::GameServer::gameStatusFirstPlaying() */

void __thiscall dice::bf::GameServer::gameStatusFirstPlaying(GameServer *this)

{
  int *piVar1;
  EventLogger *this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int aiStackY_194 [2];
  undefined1 auStack_17c [8];
  int *local_174;
  int *local_170;
  undefined1 local_16c [288];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  local_174 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  this_00 = *(EventLogger **)(setup + 0x410);
  if (this_00 != (EventLogger *)0x0) {
    std::string::string((string *)local_2c,"roundInit",local_3c);
    EventLogger::beginEvent(this_00,(string *)local_2c,(IPlayer *)0x0);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    iVar3 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,1,local_2c[0],local_2c[0]);
    iVar3 = *(int *)(iVar3 + 0x48);
    std::string::string((string *)local_4c,"tickets_team1",local_3c);
    EventLogger::addEventParam(this_00,(string *)local_4c,iVar3);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar4 = local_4c[0];
    if (iVar3 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    iVar3 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,1,iVar4,iVar4);
    iVar3 = *(int *)(iVar3 + 0x48);
    std::string::string((string *)local_4c,"tickets_team2",local_3c);
    EventLogger::addEventParam(this_00,(string *)local_4c,iVar3);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    EventLogger::endEvent(this_00);
  }
  if (this[0x4ec] != (GameServer)0x0) {
    puVar8 = auStack_17c;
    if (((this[100] != (GameServer)0x0) && (puVar8 = auStack_17c, this[0x468] != (GameServer)0x0))
       && (puVar8 = auStack_17c, *(int *)(this + 0x18) < *(int *)(this + 0x1c))) {
      puVar7 = auStack_17c;
      do {
        iVar3 = *ai::IAISettings::instance;
        *(int **)(puVar7 + -0x10) = ai::IAISettings::instance;
        pcVar2 = *(code **)(iVar3 + 8);
        *(undefined4 *)(puVar7 + -0x14) = 0x8157cee;
        iVar4 = (*pcVar2)();
        iVar3 = *ai::IBotManager::instance;
        *(int **)(puVar7 + -0x10) = ai::IBotManager::instance;
        pcVar2 = *(code **)(iVar3 + 8);
        *(undefined4 *)(puVar7 + -0x14) = 0x8157cfd;
        iVar3 = (*pcVar2)();
        puVar8 = puVar7;
        if (iVar4 == iVar3) break;
        *(int *)(puVar7 + -4) = iVar3;
        iVar3 = *ref2::world::playerManager;
        *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(this + 0x2c0);
        *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(this + 700);
        *(int **)(puVar7 + -0x10) = ref2::world::playerManager;
        pcVar2 = *(code **)(iVar3 + 0x60);
        *(undefined4 *)(puVar7 + -0x14) = 0x8157d22;
        uVar5 = (*pcVar2)();
        iVar3 = *(int *)this;
        *(undefined4 *)(puVar7 + -8) = uVar5;
        *(GameServer **)(puVar7 + -0xc) = this;
        *(int **)(puVar7 + -0x10) = local_4c;
        pcVar2 = *(code **)(iVar3 + 0xf0);
        *(undefined4 *)(puVar7 + -0x14) = 0x8157d32;
        (*pcVar2)();
        iVar3 = *(int *)this;
        *(undefined4 *)(puVar7 + -0xc) = uVar5;
        *(int **)(puVar7 + -0x10) = local_4c;
        *(GameServer **)(puVar7 + -0x14) = this;
        pcVar2 = *(code **)(iVar3 + 0x13c);
        *(undefined4 *)(puVar7 + -0x18) = 0x8157d3f;
        uVar6 = (*pcVar2)();
        iVar3 = *ref2::world::playerManager;
        *(undefined4 *)(puVar7 + -0x10) = uVar6;
        *(int **)(puVar7 + -0x14) = ref2::world::playerManager;
        pcVar2 = *(code **)(iVar3 + 0x18);
        *(undefined4 *)(puVar7 + -0x18) = 0x8157d4e;
        uVar6 = (*pcVar2)();
        iVar3 = *ai::IAIMain::instance;
        *(int **)(puVar7 + -8) = local_4c;
        *(undefined4 *)(puVar7 + -0xc) = uVar5;
        *(undefined4 *)(puVar7 + -0x10) = uVar6;
        *(int **)(puVar7 + -0x14) = ai::IAIMain::instance;
        pcVar2 = *(code **)(iVar3 + 0x10);
        *(undefined4 *)(puVar7 + -0x18) = 0x8157d66;
        (*pcVar2)();
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          *(int *)(puVar7 + -8) = iVar3;
          *(int *)(puVar7 + -0xc) = iVar3;
          *(undefined1 **)(puVar7 + -0x10) = local_16c;
          *(int *)(puVar7 + -0x14) = local_4c[0] + -0xc;
          *(undefined4 *)(puVar7 + -0x18) = 0x8157e0e;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -0x14));
        }
        puVar8 = puVar7 + -4;
        puVar7 = puVar7 + -4;
      } while (*(int *)(this + 0x18) < *(int *)(this + 0x1c));
    }
    if (this[0x200] == (GameServer)0x1) {
      local_170 = *(int **)*local_174;
      if (local_170 != (int *)*local_174) {
        do {
          *(int *)(puVar8 + -0x10) = local_170[2];
          *(undefined4 *)(puVar8 + -0x14) = 0x8157dc1;
          iVar3 = getBFPlayer(*(IPlayer **)(puVar8 + -0x10));
          if (((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0x90), iVar4 != 0)) &&
             (*(char *)(iVar3 + 0x79) == '\0')) {
            *(int *)(puVar8 + -4) = iVar4;
            *(int *)(puVar8 + -8) = iVar4;
            iVar4 = *(int *)this;
            *(int *)(puVar8 + -0xc) = iVar3;
            *(GameServer **)(puVar8 + -0x10) = this;
            pcVar2 = *(code **)(iVar4 + 0x154);
            *(undefined4 *)(puVar8 + -0x14) = 0x8157e00;
            (*pcVar2)();
          }
          local_170 = (int *)*local_170;
        } while (local_170 != (int *)*local_174);
      }
    }
  }
  return;
}

