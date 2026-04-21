/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gameStatusPreGame
 * Entry: 003f7bf4
 * Naming: semantic
 */


/* dice::bf::GameServer::gameStatusPreGame(float) */

void __thiscall dice::bf::GameServer::gameStatusPreGame(GameServer *this,float param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar8;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar10;
  undefined8 uVar7;
  int iVar9;
  double dVar11;
  string asStack_50 [80];
  
  dVar11 = (double)param_1;
  if (this[0x49d] != (GameServer)0x0) {
    gamaStatusFirstPreGame(this);
    this[0x49d] = (GameServer)0x0;
  }
  iVar8 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  fVar1 = *(float *)(this + 0x1cc);
  *(float *)(this + 0x1cc) = (float)((double)fVar1 - dVar11);
  if ((float)((double)fVar1 - dVar11) < 0.0) {
    *(float *)(this + 0x1cc) = 0.0;
  }
  if (*(float *)(this + 0x1cc) == 0.0) {
    (**(code **)(*(int *)this + 0x78))(this,1);
  }
  if ((this[0x6c] != (GameServer)0x0) && (this[0x4a0] != (GameServer)0x0)) {
    while (piVar3 = ai::IBotManager::instance, *(int *)(this + 0x18) < *(int *)(this + 0x1c)) {
      lVar4 = (**(code **)(*ai::IAISettings::instance + 8))();
      lVar5 = (**(code **)(*piVar3 + 8))(piVar3);
      if (lVar4 == lVar5) break;
      uVar6 = (**(code **)(*ref2::world::playerManager + 0x60))
                        ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
      (**(code **)(*(int *)this + 0xf0))(asStack_50,this,uVar6);
      cVar10 = ai::BotPlacementManager::spawnBot(ai::BotPlacementManager::m_instance,(int)uVar6);
      if (cVar10 == '\0') {
        uVar7 = (**(code **)(*(int *)this + 0x13c))(this,asStack_50,uVar6);
        uVar7 = (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar7);
        (**(code **)(*ai::IAIMain::instance + 0x10))(ai::IAIMain::instance,uVar7,uVar6,asStack_50);
      }
      std::string::~string(asStack_50);
    }
  }
  for (iVar2 = *(int *)(iVar8 + 8); iVar2 != iVar8 + 4; iVar2 = *(int *)(iVar2 + 4)) {
    iVar9 = getBFPlayer(*(IPlayer **)(iVar2 + 8));
    *(undefined4 *)(iVar9 + 0x9c) = *(undefined4 *)(this + 0x1cc);
  }
  return;
}


