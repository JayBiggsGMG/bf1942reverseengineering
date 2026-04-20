// Original: setSoundSphereRadius
// Cleaned: setSoundSphereRadius
// Address: 0x085E7EA0


/* dice::bf::ai::AITemplateMobile::setSoundSphereRadius(float, float) */

void __thiscall
dice::bf::ai::AITemplateMobile::setSoundSphereRadius
          (AITemplateMobile *this,float param_1,float param_2)

{
  *(float *)(this + 0x20) = param_1;
  *(float *)(this + 0x1c) = param_2;
  return;
}

