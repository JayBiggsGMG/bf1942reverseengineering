// Original: registerDamageOnBot
// Cleaned: registerDamageOnBot
// Address: 0x084A36D0


/* dice::bf::ai::BotManager::registerDamageOnBot(float, int, int) */

void __thiscall
dice::bf::ai::BotManager::registerDamageOnBot
          (BotManager *this,float param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x20) + param_2 * 4);
  *(float *)(iVar1 + 0x54) = *(float *)(iVar1 + 0x54) + param_1;
  *(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0x20)) + 0x58) = param_3;
  return;
}

