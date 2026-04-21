// Original: event_shotTimeOut
// Cleaned: event::shotTimeOut
// Address: 0x0852DC30


/* dice::bf::ai::BotMain::event_shotTimeOut(int) */

void __thiscall dice::bf::ai::BotMain::event_shotTimeOut(BotMain *this,int param_1)

{
  if (param_1 != **(int **)(this + 0x138)) {
    return;
  }
  AICollisionHandler::removeBotProjectile(IAICollisionHandler::instance,*(int *)(this + 0x18));
  return;
}

