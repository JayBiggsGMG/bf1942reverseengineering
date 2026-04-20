// Original: AITemplateCover
// Cleaned: AITemplateCover
// Address: 0x085E64C0


/* dice::bf::ai::AITemplateCover::AITemplateCover(float, dice::ref2::PlanePolygon*) */

void __thiscall
dice::bf::ai::AITemplateCover::AITemplateCover
          (AITemplateCover *this,float param_1,PlanePolygon *param_2)

{
  *(PlanePolygon **)(this + 4) = param_2;
  *(undefined ***)this = &PTR__AITemplateCover_0870ef08;
  *(float *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (AITemplateCover)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

