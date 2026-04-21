/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getActiveBehaviour
 * Entry: 007387ec
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getActiveBehaviour(unsigned int) */

undefined1 dice::bf::ai::SmartFunctionContainer::getActiveBehaviour(uint param_1)

{
  BotMain *this;
  int iVar1;
  undefined1 uVar2;
  
  this = (BotMain *)(**(code **)(*IBotManager::instance + 0x18))();
  if (this == (BotMain *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = BotMain::getActiveBehaviour(this);
    uVar2 = *(undefined1 *)(iVar1 + 4);
  }
  return uVar2;
}


