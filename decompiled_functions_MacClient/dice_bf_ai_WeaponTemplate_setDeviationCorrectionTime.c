/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::setDeviationCorrectionTime
 * Entry: 008eb7cc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::setDeviationCorrectionTime(float) */

void __thiscall
dice::bf::ai::WeaponTemplate::setDeviationCorrectionTime(WeaponTemplate *this,float param_1)

{
  float fVar1;
  
  *(float *)(this + 0x34) = param_1;
  fVar1 = 0.0;
  if (param_1 != 0.0) {
    fVar1 = 1.0 / param_1;
  }
  *(float *)(this + 0x38) = fVar1;
  return;
}


