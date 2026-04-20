/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getSystemSensingQuotient
 * Entry: 0071577c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getSystemSensingQuotient() const */

double __thiscall dice::bf::ai::BotManager::getSystemSensingQuotient(BotManager *this)

{
  return (1.0 - *(double *)(this + 0xd4)) - *(double *)(this + 0xcc);
}


