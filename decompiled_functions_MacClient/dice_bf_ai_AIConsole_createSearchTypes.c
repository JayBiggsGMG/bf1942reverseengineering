/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createSearchTypes
 * Entry: 0070d428
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createSearchTypes(unsigned int) */

ulonglong __thiscall dice::bf::ai::AIConsole::createSearchTypes(AIConsole *this,uint param_1)

{
  int *piVar1;
  ulonglong uVar2;
  string asStack_20 [32];
  
  piVar1 = IAIPathfindingSetup::instance;
  uVar2 = (ulonglong)(int)this;
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    uVar2 = (**(code **)(*IAIPathfindingSetup::instance + 8))(IAIPathfindingSetup::instance);
    if (((ulonglong)param_1 < (uVar2 & 0xffffffff)) &&
       (uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1), (uVar2 & 0xff) != 0)) {
      (**(code **)(*piVar1 + 0x74))(asStack_20,piVar1,param_1);
      uVar2 = std::string::~string(asStack_20);
    }
  }
  return uVar2;
}


