// Original: getBotFromPlayerId
// Cleaned: getBotFromPlayerId
// Address: 0x084A34D0


/* dice::bf::ai::BotManager::getBotFromPlayerId(int) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBotFromPlayerId(BotManager *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 * 4 + *(int *)(this + 0x38));
  if (*piVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)this + 0x18))(this,*piVar1,piVar1,piVar1);
  }
  return uVar2;
}

