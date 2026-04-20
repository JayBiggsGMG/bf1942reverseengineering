/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addSearchType
 * Entry: 0070cdbc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addSearchType(std::string const&, unsigned int, unsigned int) */

undefined8 __thiscall
dice::bf::ai::AIConsole::addSearchType(AIConsole *this,string *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  
  piVar1 = IAIPathfindingSetup::instance;
  if ((IAIPathfindingSetup::instance == (int *)0x0) || (IAIPathfinding::instance == (int *)0x0)) {
    uVar2 = 0;
  }
  else if ((((longlong)(int)param_2 + 0x10000U & 0xffffffff) == 0xffff) ||
          (uVar3 = (**(code **)(*IAIPathfinding::instance + 8))(), param_2 < uVar3)) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,(longlong)(int)param_2,param_3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


