/*
 * Program: Battlefield 1942
 * Function: dice::meme::AlphaFadeEffect::charPaint
 * Entry: 00513274
 * Naming: semantic
 */


/* dice::meme::AlphaFadeEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::AlphaFadeEffect::charPaint
          (AlphaFadeEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * *(float *)(param_6 + 0x18);
  *(float *)(param_5 + 0x68) = *(float *)(param_5 + 0x68) * *(float *)(param_6 + 0x18);
  *(float *)(param_5 + 0x90) = *(float *)(param_5 + 0x90) * *(float *)(param_6 + 0x18);
  *(float *)(param_5 + 0xb8) = *(float *)(param_5 + 0xb8) * *(float *)(param_6 + 0x18);
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


