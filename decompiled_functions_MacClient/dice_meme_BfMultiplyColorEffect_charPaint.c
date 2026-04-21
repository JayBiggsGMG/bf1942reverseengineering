/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect::charPaint
 * Entry: 005f437c
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect::charPaint(dice::meme::System&, int, int, int,
   dice::meme::PaintData&, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfMultiplyColorEffect::charPaint
          (BfMultiplyColorEffect *this,System *param_1,int param_2,int param_3,int param_4,
          PaintData *param_5,EffectPipe *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piVar17;
  double dVar18;
  
  if (*(int **)(this + 0x14) == (int *)0x0) {
    *(float *)(this + 4) = 1.0;
  }
  else {
    dVar18 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))();
    *(float *)(this + 4) = (float)dVar18;
  }
  piVar17 = *(int **)(this + 0x18);
  if (piVar17 == (int *)0x0) {
    *(float *)(this + 8) = 1.0;
  }
  else {
    dVar18 = (double)(**(code **)(*piVar17 + 0x50))(piVar17,param_1);
    *(float *)(this + 8) = (float)dVar18;
  }
  piVar17 = *(int **)(this + 0x1c);
  if (piVar17 == (int *)0x0) {
    *(float *)(this + 0xc) = 1.0;
  }
  else {
    dVar18 = (double)(**(code **)(*piVar17 + 0x50))(piVar17,param_1);
    *(float *)(this + 0xc) = (float)dVar18;
  }
  piVar17 = *(int **)(this + 0x20);
  if (piVar17 == (int *)0x0) {
    *(float *)(this + 0x10) = 1.0;
  }
  else {
    dVar18 = (double)(**(code **)(*piVar17 + 0x50))(piVar17,param_1);
    *(float *)(this + 0x10) = (float)dVar18;
  }
  fVar1 = *(float *)(this + 4);
  *(float *)(param_5 + 0x34) = fVar1;
  fVar2 = *(float *)(this + 8);
  *(float *)(param_5 + 0x38) = fVar2;
  fVar3 = *(float *)(this + 0xc);
  *(float *)(param_5 + 0x3c) = fVar3;
  fVar4 = *(float *)(this + 0x10);
  *(float *)(param_5 + 0x40) = fVar4;
  fVar5 = *(float *)(this + 4);
  *(float *)(param_5 + 0x5c) = fVar5;
  fVar6 = *(float *)(this + 8);
  *(float *)(param_5 + 0x60) = fVar6;
  fVar7 = *(float *)(this + 0xc);
  *(float *)(param_5 + 100) = fVar7;
  fVar8 = *(float *)(this + 0x10);
  *(float *)(param_5 + 0x68) = fVar8;
  fVar9 = *(float *)(this + 4);
  *(float *)(param_5 + 0x84) = fVar9;
  fVar10 = *(float *)(this + 8);
  *(float *)(param_5 + 0x88) = fVar10;
  fVar11 = *(float *)(this + 0xc);
  *(float *)(param_5 + 0x8c) = fVar11;
  fVar12 = *(float *)(this + 0x10);
  *(float *)(param_5 + 0x90) = fVar12;
  fVar13 = *(float *)(this + 4);
  *(float *)(param_5 + 0xac) = fVar13;
  fVar14 = *(float *)(this + 8);
  *(float *)(param_5 + 0xb0) = fVar14;
  fVar15 = *(float *)(this + 0xc);
  *(float *)(param_5 + 0xb4) = fVar15;
  fVar16 = *(float *)(this + 0x10);
  *(float *)(param_5 + 0xb8) = fVar16;
  *(float *)(param_5 + 0x34) = fVar1 * *(float *)(this + 4);
  *(float *)(param_5 + 0x38) = fVar2 * *(float *)(this + 8);
  *(float *)(param_5 + 0x3c) = fVar3 * *(float *)(this + 0xc);
  *(float *)(param_5 + 0x40) = fVar4 * *(float *)(this + 0x10);
  *(float *)(param_5 + 0x5c) = fVar5 * *(float *)(this + 4);
  *(float *)(param_5 + 0x60) = fVar6 * *(float *)(this + 8);
  *(float *)(param_5 + 100) = fVar7 * *(float *)(this + 0xc);
  *(float *)(param_5 + 0x68) = fVar8 * *(float *)(this + 0x10);
  *(float *)(param_5 + 0x84) = fVar9 * *(float *)(this + 4);
  *(float *)(param_5 + 0x88) = fVar10 * *(float *)(this + 8);
  *(float *)(param_5 + 0x8c) = fVar11 * *(float *)(this + 0xc);
  *(float *)(param_5 + 0x90) = fVar12 * *(float *)(this + 0x10);
  *(float *)(param_5 + 0xac) = fVar13 * *(float *)(this + 4);
  *(float *)(param_5 + 0xb0) = fVar14 * *(float *)(this + 8);
  *(float *)(param_5 + 0xb4) = fVar15 * *(float *)(this + 0xc);
  *(float *)(param_5 + 0xb8) = fVar16 * *(float *)(this + 0x10);
  Effect::charPaint((Effect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


