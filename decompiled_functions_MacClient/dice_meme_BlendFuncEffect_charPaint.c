/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::charPaint
 * Entry: 005124cc
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BlendFuncEffect::charPaint
          (BlendFuncEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  *(undefined4 *)(param_5 + 8) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(this + 8);
  EffectPipe::charPaint(*(EffectPipe **)param_6,param_1,param_2,param_3,param_4,param_5);
  return;
}


