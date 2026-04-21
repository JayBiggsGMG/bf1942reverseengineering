/*
 * Program: Battlefield 1942
 * Function: dice::meme::MultiplyVertexColorEffect::charPaint
 * Entry: 00513a3c
 * Naming: semantic
 */


/* dice::meme::MultiplyVertexColorEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::MultiplyVertexColorEffect::charPaint
          (MultiplyVertexColorEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  *(float *)(param_5 + 0x34) = *(float *)(param_5 + 0x34) * *(float *)(this + 4);
  *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x38) * *(float *)(this + 8);
  *(float *)(param_5 + 0x3c) = *(float *)(param_5 + 0x3c) * *(float *)(this + 0xc);
  *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * *(float *)(this + 0x10);
  *(float *)(param_5 + 0x5c) = *(float *)(param_5 + 0x5c) * *(float *)(this + 0x14);
  *(float *)(param_5 + 0x60) = *(float *)(param_5 + 0x60) * *(float *)(this + 0x18);
  *(float *)(param_5 + 100) = *(float *)(param_5 + 100) * *(float *)(this + 0x1c);
  *(float *)(param_5 + 0x68) = *(float *)(param_5 + 0x68) * *(float *)(this + 0x20);
  *(float *)(param_5 + 0x84) = *(float *)(param_5 + 0x84) * *(float *)(this + 0x24);
  *(float *)(param_5 + 0x88) = *(float *)(param_5 + 0x88) * *(float *)(this + 0x28);
  *(float *)(param_5 + 0x8c) = *(float *)(param_5 + 0x8c) * *(float *)(this + 0x2c);
  *(float *)(param_5 + 0x90) = *(float *)(param_5 + 0x90) * *(float *)(this + 0x30);
  *(float *)(param_5 + 0xac) = *(float *)(param_5 + 0xac) * *(float *)(this + 0x34);
  *(float *)(param_5 + 0xb0) = *(float *)(param_5 + 0xb0) * *(float *)(this + 0x38);
  *(float *)(param_5 + 0xb4) = *(float *)(param_5 + 0xb4) * *(float *)(this + 0x3c);
  *(float *)(param_5 + 0xb8) = *(float *)(param_5 + 0xb8) * *(float *)(this + 0x40);
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


