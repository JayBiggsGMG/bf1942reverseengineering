/*
 * Program: Battlefield 1942
 * Function: dice::meme::ColorEffect::picturePaint
 * Entry: 00512d90
 * Naming: semantic
 */


/* dice::meme::ColorEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::ColorEffect::picturePaint
          (ColorEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_3 + 100) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_3 + 0xac) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_3 + 0xb8) = *(undefined4 *)(this + 0x10);
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


