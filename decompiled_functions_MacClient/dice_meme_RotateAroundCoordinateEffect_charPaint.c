/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateAroundCoordinateEffect::charPaint
 * Entry: 00514ef4
 * Naming: semantic
 */


/* dice::meme::RotateAroundCoordinateEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::RotateAroundCoordinateEffect::charPaint
          (RotateAroundCoordinateEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float local_40;
  float local_3c;
  
  dVar4 = 0.0;
  dVar2 = dVar4;
  if (*(int **)(this + 4) != (int *)0x0) {
    dVar4 = (double)(**(code **)(**(int **)(this + 4) + 0x50))();
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_40 = 0.0;
  local_3c = 0.0;
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    local_40 = (float)dVar3;
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    local_3c = (float)dVar3;
  }
  PaintData::rotateZ(param_5,(Coordinate2 *)&local_40,
                     (float)(dVar2 * (double)*(float *)(param_6 + 0x18) + dVar4));
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


