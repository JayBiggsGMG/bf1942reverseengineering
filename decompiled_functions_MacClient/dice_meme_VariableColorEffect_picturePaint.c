/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableColorEffect::picturePaint
 * Entry: 00344ca0
 * Naming: semantic
 */


/* dice::meme::VariableColorEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::VariableColorEffect::picturePaint
          (VariableColorEffect *this,System *param_1,int param_2,PaintData *param_3,
          EffectPipe *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    dVar2 = 1.0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 4) + 0x50))();
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    dVar4 = 1.0;
  }
  else {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 == (int *)0x0) {
    dVar5 = 1.0;
  }
  else {
    dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  *(float *)(param_3 + 0x34) = (float)dVar2;
  *(float *)(param_3 + 0x38) = (float)dVar3;
  *(float *)(param_3 + 0x3c) = (float)dVar4;
  *(float *)(param_3 + 0x40) = (float)dVar5;
  *(float *)(param_3 + 0x5c) = (float)dVar2;
  *(float *)(param_3 + 0x60) = (float)dVar3;
  *(float *)(param_3 + 100) = (float)dVar4;
  *(float *)(param_3 + 0x68) = (float)dVar5;
  *(float *)(param_3 + 0x84) = (float)dVar2;
  *(float *)(param_3 + 0x88) = (float)dVar3;
  *(float *)(param_3 + 0x8c) = (float)dVar4;
  *(float *)(param_3 + 0x90) = (float)dVar5;
  *(float *)(param_3 + 0xac) = (float)dVar2;
  *(float *)(param_3 + 0xb0) = (float)dVar3;
  *(float *)(param_3 + 0xb4) = (float)dVar4;
  *(float *)(param_3 + 0xb8) = (float)dVar5;
  Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  return;
}


