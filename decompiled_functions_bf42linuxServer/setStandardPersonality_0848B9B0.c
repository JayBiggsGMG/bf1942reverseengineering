// Original: setStandardPersonality
// Cleaned: setStandardPersonality
// Address: 0x0848B9B0


/* dice::bf::ai::AISettings::setStandardPersonality(float*, int) */

undefined4 __thiscall
dice::bf::ai::AISettings::setStandardPersonality(AISettings *this,float *param_1,int param_2)

{
  *(float **)(this + param_2 * 4 + 0x70) = param_1;
  return 1;
}

