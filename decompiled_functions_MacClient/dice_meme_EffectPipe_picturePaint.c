/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectPipe::picturePaint
 * Entry: 00513e9c
 * Naming: semantic
 */


/* dice::meme::EffectPipe::picturePaint(dice::meme::System&, int, dice::meme::PaintData&) */

void __thiscall
dice::meme::EffectPipe::picturePaint
          (EffectPipe *this,System *param_1,int param_2,PaintData *param_3)

{
  if (this == (EffectPipe *)0x0) {
    (**(code **)(*(int *)param_1 + 0x8c))(param_1,param_2,param_3);
  }
  else if (*(int **)(this + 4) == (int *)0x0) {
    picturePaint(*(EffectPipe **)this,param_1,param_2,param_3);
  }
  else {
    (**(code **)(**(int **)(this + 4) + 0x4c))();
  }
  return;
}


