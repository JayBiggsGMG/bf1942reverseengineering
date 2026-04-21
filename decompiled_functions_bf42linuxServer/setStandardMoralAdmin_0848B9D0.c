// Original: setStandardMoralAdmin
// Cleaned: setStandardMoralAdmin
// Address: 0x0848B9D0


/* dice::bf::ai::AISettings::setStandardMoralAdmin(dice::bf::ai::BotMoralAdmin*, int) */

undefined4 __thiscall
dice::bf::ai::AISettings::setStandardMoralAdmin(AISettings *this,BotMoralAdmin *param_1,int param_2)

{
  *(BotMoralAdmin **)(this + param_2 * 4 + 0x68) = param_1;
  return 1;
}

