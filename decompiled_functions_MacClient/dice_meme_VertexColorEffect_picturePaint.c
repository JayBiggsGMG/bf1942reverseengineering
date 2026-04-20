/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::picturePaint
 * Entry: 005135a0
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::VertexColorEffect::picturePaint
          (VertexColorEffect *this,System *param_1,int param_2,PaintData *param_3,
          EffectPipe *param_4)

{
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_3 + 100) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_3 + 0xac) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(this + 0x40);
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


