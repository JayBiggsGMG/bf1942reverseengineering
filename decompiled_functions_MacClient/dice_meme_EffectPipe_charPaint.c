/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectPipe::charPaint
 * Entry: 00513e2c
 * Naming: semantic
 */


/* dice::meme::EffectPipe::charPaint(dice::meme::System&, int, int, int, dice::meme::PaintData&) */

void __thiscall
dice::meme::EffectPipe::charPaint
          (EffectPipe *this,System *param_1,int param_2,int param_3,int param_4,PaintData *param_5)

{
  if (this == (EffectPipe *)0x0) {
    (**(code **)(*(int *)param_1 + 0x74))(param_1,param_2,param_3,param_5);
  }
  else if (*(int **)(this + 4) == (int *)0x0) {
    charPaint(*(EffectPipe **)this,param_1,param_2,param_3,param_4,param_5);
  }
  else {
    (**(code **)(**(int **)(this + 4) + 0x48))();
  }
  return;
}


