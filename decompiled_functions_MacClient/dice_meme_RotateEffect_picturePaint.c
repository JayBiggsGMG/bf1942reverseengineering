/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateEffect::picturePaint
 * Entry: 00514c34
 * Naming: semantic
 */


/* dice::meme::RotateEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::RotateEffect::picturePaint
          (RotateEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  PaintData::averageCoordinate(param_3,(Coordinate3 *)&local_48);
  local_50 = local_48;
  dVar3 = 0.0;
  local_4c = local_44;
  piVar1 = *(int **)(this + 4);
  dVar2 = dVar3;
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  PaintData::rotateZ(param_3,(Coordinate2 *)&local_50,
                     (float)(dVar2 * (double)*(float *)(param_4 + 0x18) + dVar3));
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


