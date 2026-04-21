// Original: setNBehaviours
// Cleaned: setNBehaviours
// Address: 0x0848AF90


/* dice::bf::ai::AISettings::setNBehaviours(int) */

void __thiscall dice::bf::ai::AISettings::setNBehaviours(AISettings *this,int param_1)

{
  *(int *)(this + 0x10) = param_1;
  BotMain::setNBehaviours((uchar)param_1);
  return;
}

