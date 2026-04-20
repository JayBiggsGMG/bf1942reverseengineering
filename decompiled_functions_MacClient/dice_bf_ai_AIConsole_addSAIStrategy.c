/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::addSAIStrategy
 * Entry: 0070ea1c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::addSAIStrategy(int, std::string) */

void __thiscall
dice::bf::ai::AIConsole::addSAIStrategy(undefined8 param_1,undefined8 param_2,string *param_3)

{
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 uVar1;
  ulonglong uVar2;
  string asStack_20 [32];
  
  iVar3 = getActiveAIMain();
  if (iVar3 != 0) {
    piVar4 = (int *)getActiveAIMain();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x44))(piVar4,param_2);
    if (puVar5 != (undefined4 *)0x0) {
      std::string::string(asStack_20,param_3);
      uVar1 = StrategyManager::getInstance();
      uVar2 = StrategyManager::getStrategy(uVar1,asStack_20);
      std::string::~string(asStack_20);
      if ((uVar2 & 0xffffffff) != 0) {
        (**(code **)*puVar5)(puVar5,uVar2);
      }
    }
  }
  return;
}


