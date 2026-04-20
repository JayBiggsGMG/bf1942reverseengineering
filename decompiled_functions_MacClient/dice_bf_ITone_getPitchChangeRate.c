/*
 * Program: Battlefield 1942
 * Function: dice::bf::ITone::getPitchChangeRate
 * Entry: 003c9948
 * Naming: semantic
 */


/* dice::bf::ITone::getPitchChangeRate() */

undefined8 dice::bf::ITone::getPitchChangeRate(void)

{
  undefined8 uVar1;
  
  if ((double)m_pitchChangeTime == 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007a4420(1.0 / (double)m_pitchChangeTime);
  }
  return uVar1;
}


