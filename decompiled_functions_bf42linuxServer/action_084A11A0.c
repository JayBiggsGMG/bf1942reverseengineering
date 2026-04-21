// Original: action
// Cleaned: action
// Address: 0x084A11A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotManager::action(double const&) */

void __thiscall dice::bf::ai::BotManager::action(BotManager *this,double *param_1)

{
  double dVar1;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  
  actionDeadBots(this);
  buildObjectMap(this);
  updateDamages(this);
  local_14 = _DAT_086a9360 * *param_1;
  actionExecutePlan(this,&local_14);
  dVar1 = _DAT_0869dec8 * *param_1;
  local_1c = dVar1 * *(double *)(this + 0x9c);
  actionDecisionMaking(this,&local_1c);
  local_24 = dVar1 * *(double *)(this + 0xa4);
  actionPathfinding(this,&local_24);
  local_2c = ((1.0 - *(double *)(this + 0xa4)) - *(double *)(this + 0x9c)) * dVar1 * _DAT_0866e4d8;
  actionHearing(this,&local_2c);
  local_34 = ((1.0 - *(double *)(this + 0xa4)) - *(double *)(this + 0x9c)) * dVar1 * _DAT_08679338;
  actionSensing(this,&local_34);
  return;
}

