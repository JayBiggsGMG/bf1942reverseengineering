/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setUnplannedDecisionMakingThreshold
 * Entry: 007154c4
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setUnplannedDecisionMakingThreshold(double const&, double const&,
   double const&) */

void __thiscall
dice::bf::ai::BotManager::setUnplannedDecisionMakingThreshold
          (BotManager *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *param_1;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  dVar2 = *param_2;
  *(double *)(this + 0xa8) = dVar1;
  if (dVar2 < 0.0) {
    dVar2 = -dVar2;
  }
  dVar1 = *param_3;
  *(double *)(this + 0xb0) = dVar2;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0xb8) = dVar1;
  return;
}


