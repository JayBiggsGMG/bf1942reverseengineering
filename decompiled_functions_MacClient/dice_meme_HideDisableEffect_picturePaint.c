/*
 * Program: Battlefield 1942
 * Function: dice::meme::HideDisableEffect::picturePaint
 * Entry: 003454d8
 * Naming: semantic
 */


/* dice::meme::HideDisableEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

undefined8 __thiscall
dice::meme::HideDisableEffect::picturePaint
          (HideDisableEffect *this,System *param_1,int param_2,PaintData *param_3,
          EffectPipe *param_4)

{
  undefined8 uVar1;
  
  if (*(float *)(param_4 + 0x14) == 0.0) {
    uVar1 = 1;
  }
  else {
    uVar1 = Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


