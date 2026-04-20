/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_shotTimeOut
 * Entry: 006ffc64
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_shotTimeOut(int) */

void __thiscall dice::bf::ai::BotMain::event_shotTimeOut(BotMain *this,int param_1)

{
  if (param_1 == **(int **)(this + 0x170)) {
    AICollisionHandler::removeBotProjectile(IAICollisionHandler::instance,*(int *)(this + 0x18));
  }
  return;
}


