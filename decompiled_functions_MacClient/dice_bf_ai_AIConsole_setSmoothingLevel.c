/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setSmoothingLevel
 * Entry: 0070d0c4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setSmoothingLevel(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIConsole::setSmoothingLevel(AIConsole *this,uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  piVar2 = IAIPathfinding::instance;
  piVar1 = IAIPathfindingSetup::instance;
  if ((((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0))
      && (uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance),
         param_1 < uVar3)) &&
     (((cVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1), cVar4 != '\0' &&
       (uVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1), uVar3 <= param_2)) &&
      (uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,param_1), param_2 <= uVar3)))) {
    (**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2);
  }
  return;
}


