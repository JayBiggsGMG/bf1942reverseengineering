/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::setBotStatisticUpdateSpeed
 * Entry: 008eac2c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::setBotStatisticUpdateSpeed(double const&) */

void __thiscall dice::bf::ai::AIMain::setBotStatisticUpdateSpeed(AIMain *this,double *param_1)

{
  double dVar1;
  
  dVar1 = *param_1;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(this + 0x34) = dVar1;
  return;
}


