/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getArmourClassValue
 * Entry: 00725fbc
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getArmourClassValue(int) const */

double __thiscall dice::bf::ai::AISettings::getArmourClassValue(AISettings *this,int param_1)

{
  return (double)*(float *)(this + param_1 * 4 + 0xa0);
}


