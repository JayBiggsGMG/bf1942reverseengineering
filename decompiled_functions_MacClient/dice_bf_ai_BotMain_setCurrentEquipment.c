/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setCurrentEquipment
 * Entry: 006ff648
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setCurrentEquipment(unsigned int) */

uint __thiscall dice::bf::ai::BotMain::setCurrentEquipment(BotMain *this,uint param_1)

{
  *(uint *)(this + 0xa0) = param_1;
  return param_1;
}


