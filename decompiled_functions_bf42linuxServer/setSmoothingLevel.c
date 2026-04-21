// Original: setSmoothingLevel
// Cleaned: setSmoothingLevel
// Address: 0x08474ED0


/* dice::bf::ai::AIConsole::setSmoothingLevel(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::AIConsole::setSmoothingLevel(AIConsole *this,uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  
  piVar2 = IAIPathfindingSetup::instance;
  piVar1 = IAIPathfinding::instance;
  if ((IAIPathfindingSetup::instance != (int *)0x0) && (IAIPathfinding::instance != (int *)0x0)) {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if (param_1 < uVar3) {
      uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1,uVar3,uVar3);
      if ((char)uVar4 != '\0') {
        uVar3 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,uVar4,uVar4);
        if (uVar3 <= param_2) {
          uVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,uVar3,uVar3);
          if (param_2 <= uVar3) {
            (**(code **)(*piVar2 + 0x50))(piVar2,param_1,param_2,extraout_ECX);
          }
        }
      }
    }
  }
  return;
}

