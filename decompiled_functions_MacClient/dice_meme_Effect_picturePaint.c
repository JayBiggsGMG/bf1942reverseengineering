/*
 * Program: Battlefield 1942
 * Function: dice::meme::Effect::picturePaint
 * Entry: 00513e08
 * Naming: semantic
 */


/* dice::meme::Effect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::Effect::picturePaint
          (Effect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  EffectPipe::picturePaint(*(EffectPipe **)param_4,param_1,param_2,param_3);
  return;
}


