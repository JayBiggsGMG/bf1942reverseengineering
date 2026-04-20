/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::picturePaint
 * Entry: 0051275c
 * Naming: semantic
 */


/* dice::meme::ClipEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::ClipEffect::picturePaint
          (ClipEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_3;
  *(ClipEffect **)param_3 = this + 4;
  EffectPipe::picturePaint(*(EffectPipe **)param_4,param_1,param_2,param_3);
  *(undefined4 *)param_3 = uVar1;
  return;
}


