// Original: setFiringTarget
// Cleaned: setFiringTarget
// Address: 0x08533E90


/* dice::bf::ai::BotMain::setFiringTarget(unsigned int) */

void __thiscall dice::bf::ai::BotMain::setFiringTarget(BotMain *this,uint param_1)

{
  int *piVar1;
  longdouble lVar2;
  
  piVar1 = IAITimer::instance;
  if (*(uint *)(this + 0x1b4) != param_1) {
    *(uint *)(this + 0x1b4) = param_1;
    lVar2 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1);
    *(float *)(this + 0x1b8) = (float)lVar2;
    FireCorrectionData::newTarget(*(FireCorrectionData **)(this + 0x138),param_1);
    *(undefined1 *)(*(int *)(this + 0x138) + 0x50) = 0;
    AICollisionHandler::removeBotProjectile(IAICollisionHandler::instance,*(int *)(this + 0x18));
    return;
  }
  return;
}

