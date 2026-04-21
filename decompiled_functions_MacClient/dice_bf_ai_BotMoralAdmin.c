/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoralAdmin::BotMoralAdmin
 * Entry: 00706a88
 * Naming: semantic
 */


/* dice::bf::ai::BotMoralAdmin::BotMoralAdmin(unsigned short, dice::bf::ai::BotMoral**, float*) */

void __thiscall
dice::bf::ai::BotMoralAdmin::BotMoralAdmin
          (BotMoralAdmin *this,ushort param_1,BotMoral **param_2,float *param_3)

{
  *(ushort *)this = param_1;
  *(BotMoral ***)(this + 4) = param_2;
  *(float **)(this + 8) = param_3;
  return;
}


