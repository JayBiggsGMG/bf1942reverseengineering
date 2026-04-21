/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::charPaint
 * Entry: 00512714
 * Naming: semantic
 */


/* dice::meme::ClipEffect::charPaint(dice::meme::System&, int, int, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::ClipEffect::charPaint
          (ClipEffect *this,System *param_1,int param_2,int param_3,int param_4,PaintData *param_5,
          EffectPipe *param_6)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_5;
  *(ClipEffect **)param_5 = this + 4;
  EffectPipe::charPaint(*(EffectPipe **)param_6,param_1,param_2,param_3,param_4,param_5);
  *(undefined4 *)param_5 = uVar1;
  return;
}


