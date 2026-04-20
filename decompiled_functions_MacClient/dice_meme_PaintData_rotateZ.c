/*
 * Program: Battlefield 1942
 * Function: dice::meme::PaintData::rotateZ
 * Entry: 0052e3a4
 * Naming: semantic
 */


/* dice::meme::PaintData::rotateZ(dice::meme::Coordinate2 const&, float) */

void __thiscall dice::meme::PaintData::rotateZ(PaintData *this,Coordinate2 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_2;
  dVar4 = (double)_cos(dVar5);
  dVar6 = (double)(float)dVar4;
  dVar5 = (double)_sin(dVar5);
  fVar1 = *(float *)(param_1 + 4);
  dVar4 = (double)(float)dVar5;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(this + 0x28);
  dVar5 = -dVar4;
  *(float *)(this + 0x28) =
       (float)(dVar6 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar4 * (double)(*(float *)(this + 0x2c) - fVar1))) + fVar2;
  *(float *)(this + 0x2c) =
       (float)(dVar5 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar6 * (double)(*(float *)(this + 0x2c) - fVar1))) + fVar1;
  *(float *)(this + 0x30) = (*(float *)(this + 0x30) - 0.0) + 0.0;
  fVar3 = *(float *)(this + 0x50);
  *(float *)(this + 0x50) =
       (float)(dVar6 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar4 * (double)(*(float *)(this + 0x54) - fVar1))) + fVar2;
  *(float *)(this + 0x54) =
       (float)(dVar5 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar6 * (double)(*(float *)(this + 0x54) - fVar1))) + fVar1;
  *(float *)(this + 0x58) = (*(float *)(this + 0x58) - 0.0) + 0.0;
  fVar3 = *(float *)(this + 0x78);
  *(float *)(this + 0x78) =
       (float)(dVar6 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar4 * (double)(*(float *)(this + 0x7c) - fVar1))) + fVar2;
  *(float *)(this + 0x7c) =
       (float)(dVar5 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar6 * (double)(*(float *)(this + 0x7c) - fVar1))) + fVar1;
  *(float *)(this + 0x80) = (*(float *)(this + 0x80) - 0.0) + 0.0;
  fVar3 = *(float *)(this + 0xa0);
  *(float *)(this + 0xa0) =
       (float)(dVar6 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar4 * (double)(*(float *)(this + 0xa4) - fVar1))) + fVar2;
  *(float *)(this + 0xa4) =
       (float)(dVar5 * (double)(fVar3 - fVar2) +
              (double)(float)(dVar6 * (double)(*(float *)(this + 0xa4) - fVar1))) + fVar1;
  *(float *)(this + 0xa8) = (*(float *)(this + 0xa8) - 0.0) + 0.0;
  return;
}


