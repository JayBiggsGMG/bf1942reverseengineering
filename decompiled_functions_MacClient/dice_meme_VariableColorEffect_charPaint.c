/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableColorEffect::charPaint
 * Entry: 00344b28
 * Naming: semantic
 */


/* dice::meme::VariableColorEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::VariableColorEffect::charPaint
          (VariableColorEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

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
  *(float *)(param_5 + 0x34) = (float)dVar2;
  *(float *)(param_5 + 0x38) = (float)dVar3;
  *(float *)(param_5 + 0x3c) = (float)dVar4;
  *(float *)(param_5 + 0x40) = (float)dVar5;
  *(float *)(param_5 + 0x5c) = (float)dVar2;
  *(float *)(param_5 + 0x60) = (float)dVar3;
  *(float *)(param_5 + 100) = (float)dVar4;
  *(float *)(param_5 + 0x68) = (float)dVar5;
  *(float *)(param_5 + 0x84) = (float)dVar2;
  *(float *)(param_5 + 0x88) = (float)dVar3;
  *(float *)(param_5 + 0x8c) = (float)dVar4;
  *(float *)(param_5 + 0x90) = (float)dVar5;
  *(float *)(param_5 + 0xac) = (float)dVar2;
  *(float *)(param_5 + 0xb0) = (float)dVar3;
  *(float *)(param_5 + 0xb4) = (float)dVar4;
  *(float *)(param_5 + 0xb8) = (float)dVar5;
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


