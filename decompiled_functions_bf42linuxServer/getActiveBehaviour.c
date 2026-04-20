// Original: getActiveBehaviour
// Cleaned: getActiveBehaviour
// Address: 0x0851E5A0


/* dice::bf::ai::SmartFunctionContainer::getActiveBehaviour(unsigned int) */

undefined1 __thiscall
dice::bf::ai::SmartFunctionContainer::getActiveBehaviour(SmartFunctionContainer *this,uint param_1)

{
  BotMain *this_00;
  int iVar1;
  undefined1 uVar2;
  
  this_00 = (BotMain *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_1);
  uVar2 = 0;
  if (this_00 != (BotMain *)0x0) {
    iVar1 = BotMain::getActiveBehaviour(this_00);
    uVar2 = *(undefined1 *)(iVar1 + 4);
  }
  return uVar2;
}

