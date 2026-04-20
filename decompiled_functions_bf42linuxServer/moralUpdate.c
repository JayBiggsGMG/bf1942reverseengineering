// Original: moralUpdate
// Cleaned: moralUpdate
// Address: 0x08528300


/* dice::bf::ai::BotMain::moralUpdate(float) */

void __thiscall dice::bf::ai::BotMain::moralUpdate(BotMain *this,float param_1)

{
  *(float *)(this + 0x3c) = *(float *)(this + 0x20) * param_1 + *(float *)(this + 0x3c);
  BotMoralAdmin::moralUpdate(*(BotMoralAdmin **)(this + 0x80),this);
  return;
}

