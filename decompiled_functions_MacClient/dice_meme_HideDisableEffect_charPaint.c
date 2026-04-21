/*
 * Program: Battlefield 1942
 * Function: dice::meme::HideDisableEffect::charPaint
 * Entry: 00345494
 * Naming: semantic
 */


/* dice::meme::HideDisableEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

undefined8 __thiscall
dice::meme::HideDisableEffect::charPaint
          (HideDisableEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  undefined8 uVar1;
  
  if (*(float *)(param_6 + 0x14) == 0.0) {
    uVar1 = 1;
  }
  else {
    uVar1 = Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


