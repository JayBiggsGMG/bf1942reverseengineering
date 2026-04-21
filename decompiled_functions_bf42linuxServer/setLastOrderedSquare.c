// Original: setLastOrderedSquare
// Cleaned: setLastOrderedSquare
// Address: 0x0863EC10


/* dice::bf::ai::SAI::BotInfo::setLastOrderedSquare(int) */

int __thiscall dice::bf::ai::SAI::BotInfo::setLastOrderedSquare(BotInfo *this,int param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(int *)(this + 8) = param_1;
  *(float *)(this + 0x14) = (float)lVar1;
  return param_1;
}

