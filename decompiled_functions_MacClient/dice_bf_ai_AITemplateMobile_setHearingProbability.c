/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateMobile::setHearingProbability
 * Entry: 00666d90
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateMobile::setHearingProbability(float, float) */

void __thiscall
dice::bf::ai::AITemplateMobile::setHearingProbability
          (AITemplateMobile *this,float param_1,float param_2)

{
  *(float *)(this + 0x28) = param_1;
  *(float *)(this + 0x24) = param_2;
  return;
}


