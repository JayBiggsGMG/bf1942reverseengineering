// Original: AITemplatePhysical
// Cleaned: AITemplatePhysical
// Address: 0x085E7FC0


/* dice::bf::ai::AITemplatePhysical::AITemplatePhysical(float, float, float, float, int) */

void __thiscall
dice::bf::ai::AITemplatePhysical::AITemplatePhysical
          (AITemplatePhysical *this,float param_1,float param_2,float param_3,float param_4,
          int param_5)

{
  *(float *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AITemplatePhysical_0870ef58;
  *(float *)(this + 8) = param_2;
  *(float *)(this + 0xc) = param_3;
  *(float *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x18) = param_5;
  this[0x1c] = (AITemplatePhysical)0x0;
  return;
}

