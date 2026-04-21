// Original: setLocalLevelCost
// Cleaned: setLocalLevelCost
// Address: 0x08474FD0


/* dice::bf::ai::AIConsole::setLocalLevelCost(unsigned int, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::bf::ai::AIConsole::setLocalLevelCost(AIConsole *this,uint param_1,vector *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  
  piVar2 = IAIPathfindingSetup::instance;
  piVar1 = IAIPathfinding::instance;
  if ((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0)) {
    uVar4 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (param_1 < uVar4) {
      cVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1,uVar4,uVar4);
      if (cVar3 != '\0') {
        (**(code **)(*piVar2 + 0x58))(piVar2,param_1,param_2,extraout_ECX);
      }
    }
  }
  return;
}

