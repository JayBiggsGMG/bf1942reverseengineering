/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateAroundCoordinateEffect::picturePaint
 * Entry: 00515028
 * Naming: semantic
 */


/* dice::meme::RotateAroundCoordinateEffect::picturePaint(dice::meme::System&, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::RotateAroundCoordinateEffect::picturePaint
          (RotateAroundCoordinateEffect *this,System *param_1,int param_2,PaintData *param_3,
          EffectPipe *param_4)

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
  PaintData::rotateZ(param_3,(Coordinate2 *)&local_40,
                     (float)(dVar2 * (double)*(float *)(param_4 + 0x18) + dVar4));
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


