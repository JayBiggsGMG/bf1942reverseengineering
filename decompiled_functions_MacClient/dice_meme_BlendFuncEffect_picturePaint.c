/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::picturePaint
 * Entry: 00512500
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BlendFuncEffect::picturePaint
          (BlendFuncEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(this + 8);
  EffectPipe::picturePaint(*(EffectPipe **)param_4,param_1,param_2,param_3);
  return;
}


