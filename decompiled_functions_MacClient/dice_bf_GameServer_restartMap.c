/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::restartMap
 * Entry: 003ff3e8
 * Naming: semantic
 */


/* dice::bf::GameServer::restartMap() */

void __thiscall dice::bf::GameServer::restartMap(GameServer *this)

{
  float fVar1;
  EventLogger *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar8;
  int *piVar9;
  ObjectSpawner *this_01;
  BFPlayer *this_02;
  TeamScore *pTVar10;
  undefined4 *puVar11;
  double dVar12;
  __tree_node_base *local_a0;
  __tree_node_base *local_9c;
  GameServer *local_98;
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  undefined **local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  longlong local_50;
  longlong local_48;
  
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  if ((*(int *)(this + 0x10) == 1) && (iVar4 = (**(code **)(*(int *)this + 0x74))(), iVar4 == 1)) {
    iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    for (iVar4 = *(int *)(iVar5 + 8); iVar4 != iVar5 + 4; iVar4 = *(int *)(iVar4 + 4)) {
      piVar9 = (int *)getBFPlayer(*(IPlayer **)(iVar4 + 8));
      if (*(char *)(piVar9 + 0x53) != '\0') {
        iVar8 = piVar9[0x1e];
        iVar6 = (**(code **)(*piVar9 + 0x3c))();
        if (iVar6 != iVar8) {
          (**(code **)(*(int *)this + 0x70))(this,piVar9,0);
        }
        piVar7 = (int *)(**(code **)(*piVar9 + 0x3c))(piVar9);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c49d);
        }
        uVar2 = (**(code **)(*piVar7 + 0x14))(piVar7,7);
        uVar3 = (**(code **)(*piVar9 + 0x3c))(piVar9);
        (**(code **)(*game + 0x44))(game,uVar2,piVar9,uVar3,1);
      }
    }
  }
  iVar4 = (**(code **)(*ref2::world::objectManager + 0xc4))();
  local_a0 = *(__tree_node_base **)(iVar4 + 8);
  while (local_a0 != (__tree_node_base *)(iVar4 + 4)) {
    iVar5 = *(int *)(local_a0 + 0x10);
    piVar9 = *(int **)(iVar5 + 0x4c);
    iVar8 = (**(code **)(*piVar9 + 0x28))(piVar9,0x94b5);
    if (iVar8 != 0) {
      (**(code **)(*(int *)this + 0x54))(this,iVar5);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_a0);
  }
  clearWorld(this);
  piVar9 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  for (puVar11 = (undefined4 *)*piVar9; puVar11 != (undefined4 *)(*piVar9 + piVar9[1] * 4);
      puVar11 = puVar11 + 1) {
    ref2::world::ControlPoint::reset((ControlPoint *)*puVar11);
  }
  iVar4 = (**(code **)(*ref2::world::objectManager + 0xb0))();
  local_9c = *(__tree_node_base **)(iVar4 + 8);
  while (local_9c != (__tree_node_base *)(iVar4 + 4)) {
    ref2::world::SupplyDepot::reset(*(SupplyDepot **)(local_9c + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_9c);
  }
  iVar4 = (**(code **)(*ref2::world::objectManager + 0xc4))();
  local_9c = *(__tree_node_base **)(iVar4 + 8);
  while (local_9c != (__tree_node_base *)(iVar4 + 4)) {
    piVar9 = *(int **)(local_9c + 0x10);
    if (piVar9 == (int *)0x0) {
      this_01 = (ObjectSpawner *)0x0;
    }
    else {
      this_01 = (ObjectSpawner *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c378);
    }
    if (this_01 != (ObjectSpawner *)0x0) {
      if (*(int **)(this_01 + 0x4c) != (int *)0x0) {
        iVar5 = (**(code **)(**(int **)(this_01 + 0x4c) + 0xc))();
        if (iVar5 == 0x94a1) {
          ref2::world::ObjectSpawner::reset(this_01);
        }
        else {
          iVar5 = (**(code **)(**(int **)(this_01 + 0x4c) + 0xc))();
          if (iVar5 == 0x9495) {
            (**(code **)(*(int *)this + 0x54))(this,this_01);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_9c);
  }
  (**(code **)(*ref2::world::scoreManager + 100))();
  if ((*(int *)(this + 0x10) == 5) && (ref2::world::objectiveManager != (ObjectiveManager *)0x0)) {
    ref2::world::ObjectiveManager::reset(ref2::world::objectiveManager);
  }
  iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar4 = *(int *)(iVar5 + 8); iVar4 != iVar5 + 4; iVar4 = *(int *)(iVar4 + 4)) {
    this_02 = (BFPlayer *)getBFPlayer(*(IPlayer **)(iVar4 + 8));
    BFPlayer::resetStats(this_02);
  }
  if (*(int *)(this + 0x10) == 5) {
    fVar1 = *(float *)(this + 0x228);
  }
  else {
    fVar1 = *(float *)(this + 0x224);
  }
  dVar12 = (double)fVar1;
  pTVar10 = (TeamScore *)
            (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  uStack_54 = *(undefined4 *)(this + 0xd4);
  uStack_5c = *(uint *)(this + 0x1c) ^ 0x80000000;
  iVar4 = (int)((float)((double)(CONCAT44(local_60,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                       4503601774854144.0) * 0.0625 *
               (float)(dVar12 * (double)(float)((double)CONCAT44(local_58,uStack_54) -
                                               4503599627370496.0)));
  local_50 = (longlong)iVar4;
  ref2::world::TeamScore::setTickets(pTVar10,iVar4);
  pTVar10 = (TeamScore *)
            (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  uStack_54 = *(undefined4 *)(this + 0xd8);
  uStack_5c = *(uint *)(this + 0x1c) ^ 0x80000000;
  iVar4 = (int)((float)((double)(CONCAT44(local_60,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                       4503601774854144.0) * 0.0625 *
               (float)(dVar12 * (double)(float)((double)CONCAT44(local_58,uStack_54) -
                                               4503599627370496.0)));
  local_48 = (longlong)iVar4;
  ref2::world::TeamScore::setTickets(pTVar10,iVar4);
  this_00 = *(EventLogger **)(setup + 0x624);
  if (this_00 != (EventLogger *)0x0) {
    std::string::string(asStack_94,"restartMap");
    EventLogger::beginEvent(this_00,asStack_94,(IPlayer *)0x0);
    std::string::~string(asStack_94);
    std::string::string(asStack_88,"tickets_team1");
    iVar4 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    EventLogger::addEventParam(this_00,asStack_88,*(int *)(iVar4 + 0x48));
    std::string::~string(asStack_88);
    std::string::string(asStack_7c,"tickets_team2");
    iVar4 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    EventLogger::addEventParam(this_00,asStack_7c,*(int *)(iVar4 + 0x48));
    std::string::~string(asStack_7c);
    EventLogger::endEvent(this_00);
  }
  (**(code **)(*(int *)this + 0x278))(this);
  if (ai::IAIMain::instance != (int *)0x0) {
    (**(code **)(*ai::IAIMain::instance + 0x4c))();
  }
  menu::HudManager::scoreBoard(menu::hudManager,0);
  (**(code **)(*ref2::world::objectManager + 0x60))();
  local_64 = (**(code **)(*ref2::io::networkManager + 0xc))();
  local_98 = *(GameServer **)(this + 0x120);
  while (local_98 != this + 0x11c) {
    GhostManager::reset(*(GhostManager **)(*(int *)(local_98 + 0x10) + 0x24));
    *(undefined1 *)(*(int *)(local_98 + 0x10) + 10) = 0;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_98);
  }
  local_68 = 0;
  local_70[0] = &PTR_getType_0092abb8;
  (**(code **)(*(int *)this + 0x210))(this,local_70,1);
  return;
}


