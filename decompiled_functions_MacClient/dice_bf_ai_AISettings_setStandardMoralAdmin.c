/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setStandardMoralAdmin
 * Entry: 00725f40
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setStandardMoralAdmin(dice::bf::ai::BotMoralAdmin*, int) */

undefined8 __thiscall
dice::bf::ai::AISettings::setStandardMoralAdmin(AISettings *this,BotMoralAdmin *param_1,int param_2)

{
  *(BotMoralAdmin **)(this + param_2 * 4 + 0x68) = param_1;
  return 1;
}


