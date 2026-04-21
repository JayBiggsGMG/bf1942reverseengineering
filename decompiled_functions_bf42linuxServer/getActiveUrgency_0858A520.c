// Original: getActiveUrgency
// Cleaned: getActiveUrgency
// Address: 0x0858A520


/* dice::bf::ai::BotBehaviour::getActiveUrgency(dice::bf::ai::Bot*) */

longdouble __thiscall dice::bf::ai::BotBehaviour::getActiveUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x20) + iVar1 * 4);
}

