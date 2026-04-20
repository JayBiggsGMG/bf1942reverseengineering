/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::action
 * Entry: 0071696c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::action(double const&) */

void __thiscall dice::bf::ai::BotManager::action(BotManager *this,double *param_1)

{
  double dVar1;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30 [6];
  
  actionDeadBots(this);
  buildObjectMap(this);
  updateDamages(this);
  local_50 = *param_1 * 0.4;
  actionExecutePlan(this,&local_50);
  dVar1 = *param_1 * 0.6;
  local_48 = dVar1 * *(double *)(this + 0xcc);
  actionDecisionMaking(this,&local_48);
  local_40 = dVar1 * *(double *)(this + 0xd4);
  actionPathfinding(this,&local_40);
  local_38 = dVar1 * 0.1 * ((1.0 - *(double *)(this + 0xd4)) - *(double *)(this + 0xcc));
  actionHearing(this,&local_38);
  local_30[0] = dVar1 * 0.9 * ((1.0 - *(double *)(this + 0xd4)) - *(double *)(this + 0xcc));
  actionSensing(this,local_30);
  return;
}


