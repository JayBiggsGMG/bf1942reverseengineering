/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::charPaint
 * Entry: 005134fc
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::VertexColorEffect::charPaint
          (VertexColorEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  *(undefined4 *)(param_5 + 0x34) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_5 + 0x38) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_5 + 0x3c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_5 + 0x60) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_5 + 100) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_5 + 0x68) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_5 + 0x84) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_5 + 0x88) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_5 + 0x8c) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_5 + 0x90) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_5 + 0xac) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_5 + 0xb0) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_5 + 0xb4) = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(param_5 + 0xb8) = *(undefined4 *)(this + 0x40);
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


