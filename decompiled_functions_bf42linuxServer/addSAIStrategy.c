// Original: addSAIStrategy
// Cleaned: addSAIStrategy
// Address: 0x08476990


/* dice::bf::ai::AIConsole::addSAIStrategy(int, std::string) */

void __thiscall
dice::bf::ai::AIConsole::addSAIStrategy(undefined4 this,undefined4 param_1,string *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_15c [83];
  
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    piVar2 = (int *)getActiveAIMain();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x44))(piVar2,param_1);
    if (puVar3 != (undefined4 *)0x0) {
      std::string::string((string *)local_15c,param_3);
      uVar4 = StrategyManager::getInstance();
      iVar5 = StrategyManager::getStrategy(uVar4,(string *)local_15c);
      LOCK();
      piVar2 = (int *)(local_15c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        iVar1 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      if (iVar5 != 0) {
        (**(code **)*puVar3)(puVar3,iVar5,iVar1,iVar1);
      }
    }
  }
  return;
}

