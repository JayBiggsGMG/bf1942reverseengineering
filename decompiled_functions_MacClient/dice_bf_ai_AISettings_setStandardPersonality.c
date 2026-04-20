/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setStandardPersonality
 * Entry: 00725f2c
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setStandardPersonality(float*, int) */

undefined8 __thiscall
dice::bf::ai::AISettings::setStandardPersonality(AISettings *this,float *param_1,int param_2)

{
  *(float **)(this + param_2 * 4 + 0x70) = param_1;
  return 1;
}


