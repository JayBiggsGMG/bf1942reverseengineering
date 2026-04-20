// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0858A500


/* dice::bf::ai::BotBehaviour::getUrgency(dice::bf::ai::Bot*) */

longdouble __thiscall dice::bf::ai::BotBehaviour::getUrgency(BotBehaviour *this,Bot *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar1 * 4);
}

