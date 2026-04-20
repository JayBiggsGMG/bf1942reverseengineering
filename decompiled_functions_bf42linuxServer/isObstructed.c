// Original: isObstructed
// Cleaned: isObstructed
// Address: 0x08535410


/* dice::bf::ai::BotMain::isObstructed(unsigned int&) const */

bool __thiscall dice::bf::ai::BotMain::isObstructed(BotMain *this,uint *param_1)

{
  *param_1 = *(uint *)(*(int *)(this + 0x1c0) + 4);
  return 3000 < *(uint *)(*(int *)(this + 0x1c0) + 4);
}

