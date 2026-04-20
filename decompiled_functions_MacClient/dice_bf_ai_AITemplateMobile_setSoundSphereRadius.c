/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateMobile::setSoundSphereRadius
 * Entry: 00666d84
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateMobile::setSoundSphereRadius(float, float) */

void __thiscall
dice::bf::ai::AITemplateMobile::setSoundSphereRadius
          (AITemplateMobile *this,float param_1,float param_2)

{
  *(float *)(this + 0x20) = param_1;
  *(float *)(this + 0x1c) = param_2;
  return;
}


