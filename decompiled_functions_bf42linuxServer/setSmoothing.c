// Original: setSmoothing
// Cleaned: setSmoothing
// Address: 0x08474DF0


/* dice::bf::ai::AIConsole::setSmoothing(unsigned int, unsigned int) */

void __thiscall dice::bf::ai::AIConsole::setSmoothing(AIConsole *this,uint param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  
  piVar1 = IAIPathfindingSetup::instance;
  if ((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0)) {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (param_1 < uVar3) {
      cVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1,uVar3,uVar3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2,extraout_ECX);
      }
    }
  }
  return;
}

