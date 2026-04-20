// Original: setMapSpawnPoints
// Cleaned: setMapSpawnPoints
// Address: 0x08474D90


/* dice::bf::ai::AIConsole::setMapSpawnPoints(unsigned int, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall
dice::bf::ai::AIConsole::setMapSpawnPoints(AIConsole *this,uint param_1,list *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  
  piVar1 = IAIPathfindingSetup::instance;
  if ((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0)) {
    uVar2 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance);
    if (param_1 < uVar2) {
      (**(code **)(*piVar1 + 0x5c))(piVar1,param_1,param_2,extraout_ECX);
    }
  }
  return;
}

