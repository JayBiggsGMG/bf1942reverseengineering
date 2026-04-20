// Original: getSmoothingLevel
// Cleaned: getSmoothingLevel
// Address: 0x08474F60


/* dice::bf::ai::AIConsole::getSmoothingLevel(unsigned int) const */

undefined4 __thiscall dice::bf::ai::AIConsole::getSmoothingLevel(AIConsole *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar2 = IAIPathfindingSetup::instance;
  piVar1 = IAIPathfinding::instance;
  if ((IAIPathfindingSetup::instance == (int *)0x0) || (IAIPathfinding::instance == (int *)0x0)) {
    uVar5 = 0;
  }
  else {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    uVar5 = 0;
    if (param_1 < uVar3) {
      uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1,uVar3,uVar3);
      uVar5 = 0;
      if ((char)uVar4 != '\0') {
        uVar5 = (**(code **)(*piVar2 + 0x54))(piVar2,param_1,uVar4,uVar4);
      }
    }
  }
  return uVar5;
}

