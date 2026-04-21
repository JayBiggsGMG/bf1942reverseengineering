/*
 * Program: Battlefield 1942
 * Function: dice::bf::ITone::setPitchChangeRate
 * Entry: 003c98e4
 * Naming: semantic
 */


/* dice::bf::ITone::setPitchChangeRate(unsigned int) */

void dice::bf::ITone::setPitchChangeRate(uint param_1)

{
  if (param_1 == 0) {
    m_pitchChangeTime = 3.4028235e+38;
  }
  else {
    m_pitchChangeTime = (float)(1.0 / ((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0));
  }
  return;
}


