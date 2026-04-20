/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setSmoothing
 * Entry: 0070cf2c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setSmoothing(unsigned int, unsigned int) */

void __thiscall dice::bf::ai::AIConsole::setSmoothing(AIConsole *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  piVar1 = IAIPathfindingSetup::instance;
  if ((((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0))
      && (uVar2 = (**(code **)(*IAIPathfinding::instance + 0x10))(), param_1 < uVar2)) &&
     (cVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1), cVar3 != '\0')) {
    (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2);
  }
  return;
}


