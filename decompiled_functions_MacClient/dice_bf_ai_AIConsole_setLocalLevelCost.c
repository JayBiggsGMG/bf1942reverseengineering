/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setLocalLevelCost
 * Entry: 0070d2ac
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setLocalLevelCost(unsigned int, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::bf::ai::AIConsole::setLocalLevelCost(AIConsole *this,uint param_1,vector *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  piVar2 = IAIPathfinding::instance;
  piVar1 = IAIPathfindingSetup::instance;
  if ((((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0))
      && (uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance),
         param_1 < uVar3)) && (cVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1), cVar4 != '\0')
     ) {
    (**(code **)(*piVar1 + 0x58))(piVar1,param_1,param_2);
  }
  return;
}


