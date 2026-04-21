/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setFiringTarget
 * Entry: 00703e40
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setFiringTarget(unsigned int) */

void __thiscall dice::bf::ai::BotMain::setFiringTarget(BotMain *this,uint param_1)

{
  double dVar1;
  
  if (*(uint *)(this + 0x1fc) != param_1) {
    *(uint *)(this + 0x1fc) = param_1;
    dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
    *(float *)(this + 0x200) = (float)dVar1;
    FireCorrectionData::newTarget(*(FireCorrectionData **)(this + 0x170),param_1);
    *(undefined1 *)(*(int *)(this + 0x170) + 0x50) = 0;
    AICollisionHandler::removeBotProjectile(IAICollisionHandler::instance,*(int *)(this + 0x18));
  }
  return;
}


