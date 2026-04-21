// Original: setHearingProbability
// Cleaned: setHearingProbability
// Address: 0x085E7EC0


/* dice::bf::ai::AITemplateMobile::setHearingProbability(float, float) */

void __thiscall
dice::bf::ai::AITemplateMobile::setHearingProbability
          (AITemplateMobile *this,float param_1,float param_2)

{
  *(float *)(this + 0x28) = param_1;
  *(float *)(this + 0x24) = param_2;
  return;
}

