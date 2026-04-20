// Original: setUnplannedDecisionMakingThreshold
// Cleaned: setUnplannedDecisionMakingThreshold
// Address: 0x0849FC70


/* dice::bf::ai::BotManager::setUnplannedDecisionMakingThreshold(double const&, double const&,
   double const&) */

void __thiscall
dice::bf::ai::BotManager::setUnplannedDecisionMakingThreshold
          (BotManager *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = *param_1;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x78) = dVar1;
  dVar1 = *param_2;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x80) = dVar1;
  dVar1 = *param_3;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x88) = dVar1;
  return;
}

