/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::setLastOrderedSquare
 * Entry: 0062905c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::setLastOrderedSquare(int) */

int __thiscall dice::bf::ai::SAI::BotInfo::setLastOrderedSquare(BotInfo *this,int param_1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x14) = (float)dVar1;
  *(int *)(this + 8) = param_1;
  return param_1;
}


