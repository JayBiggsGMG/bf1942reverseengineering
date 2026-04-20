// Original: setPlannedDecisionMakingThreshold
// Cleaned: setPlannedDecisionMakingThreshold
// Address: 0x0849FC10


/* dice::bf::ai::BotManager::setPlannedDecisionMakingThreshold(double const&, double const&, double
   const&) */

void __thiscall
dice::bf::ai::BotManager::setPlannedDecisionMakingThreshold
          (BotManager *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = *param_1;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x60) = dVar1;
  dVar1 = *param_2;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x68) = dVar1;
  dVar1 = *param_3;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x70) = dVar1;
  return;
}

