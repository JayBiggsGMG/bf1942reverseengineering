// Original: completeStrategies
// Cleaned: completeStrategies
// Address: 0x0851F9A0


/* dice::bf::ai::StrategyManager::completeStrategies() */

void __thiscall dice::bf::ai::StrategyManager::completeStrategies(StrategyManager *this)

{
  int *piVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  int *local_3c [4];
  int *local_2c;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  local_2c = (int *)**(int **)(this + 0x18);
  local_3c[0] = *(int **)(this + 0x18);
  uVar3 = extraout_ECX;
  if (local_2c != local_3c[0]) {
    do {
      uVar4 = uVar3;
      std::string::string((string *)local_3c,(string *)(local_2c + 2));
      AIStrategicObjectManager::setActive(this_00,(string *)local_3c,uVar3,uVar4);
      LOCK();
      piVar1 = local_3c[0] + -1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
      }
      iVar2 = AIStrategicObjectManager::getActiveArea(this_00);
      uVar3 = extraout_ECX_00;
      if (iVar2 != 0) {
        Strategy::setSpecificStrategicObjectModifier
                  ((Strategy *)local_2c[3],*(int *)(iVar2 + 0xec),(float)local_2c[4]);
        uVar3 = extraout_ECX_01;
      }
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)(this + 0x18);
    } while (local_2c != local_3c[0]);
  }
  return;
}

