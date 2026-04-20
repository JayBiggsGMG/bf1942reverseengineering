// Original: addSearchType
// Cleaned: addSearchType
// Address: 0x08474D30


/* dice::bf::ai::AIConsole::addSearchType(std::string const&, unsigned int, unsigned int) */

undefined1 __thiscall
dice::bf::ai::AIConsole::addSearchType(AIConsole *this,string *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  
  piVar1 = IAIPathfindingSetup::instance;
  if ((IAIPathfindingSetup::instance == (int *)0x0) || (IAIPathfinding::instance == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0xffffffff) &&
       (uVar3 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance),
       uVar3 <= param_2)) {
      return 0;
    }
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2,param_3);
  }
  return uVar2;
}

