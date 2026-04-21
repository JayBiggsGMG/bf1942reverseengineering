/*
 * Program: Battlefield 1942
 * Function: dice::meme::AlphaFadeEffect::picturePaint
 * Entry: 005132d8
 * Naming: semantic
 */


/* dice::meme::AlphaFadeEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::AlphaFadeEffect::picturePaint
          (AlphaFadeEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) * *(float *)(param_4 + 0x18);
  *(float *)(param_3 + 0x68) = *(float *)(param_3 + 0x68) * *(float *)(param_4 + 0x18);
  *(float *)(param_3 + 0x90) = *(float *)(param_3 + 0x90) * *(float *)(param_4 + 0x18);
  *(float *)(param_3 + 0xb8) = *(float *)(param_3 + 0xb8) * *(float *)(param_4 + 0x18);
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


