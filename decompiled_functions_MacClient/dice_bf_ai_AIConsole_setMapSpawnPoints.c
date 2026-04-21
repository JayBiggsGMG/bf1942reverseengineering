/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setMapSpawnPoints
 * Entry: 0070ce88
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setMapSpawnPoints(unsigned int, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall
dice::bf::ai::AIConsole::setMapSpawnPoints(AIConsole *this,uint param_1,list *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = IAIPathfindingSetup::instance;
  if (((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0)) &&
     (uVar2 = (**(code **)(*IAIPathfinding::instance + 8))(), param_1 < uVar2)) {
    (**(code **)(*piVar1 + 0x5c))(piVar1,param_1,param_2);
  }
  return;
}


