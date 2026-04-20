/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getSmoothingLevel
 * Entry: 0070d1d8
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getSmoothingLevel(unsigned int) const */

undefined8 __thiscall dice::bf::ai::AIConsole::getSmoothingLevel(AIConsole *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  
  piVar2 = IAIPathfinding::instance;
  piVar1 = IAIPathfindingSetup::instance;
  if ((IAIPathfindingSetup::instance == (int *)0x0) || (IAIPathfinding::instance == (int *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar4 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (param_1 < uVar4) {
      cVar5 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
      if (cVar5 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar1 + 0x54))(piVar1,param_1);
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


