/*
 * Program: Battlefield 1942
 * Function: dice::meme::PaintData::averageCoordinate
 * Entry: 0052e2c8
 * Naming: semantic
 */


/* dice::meme::PaintData::averageCoordinate(dice::meme::Coordinate3&) */

void __thiscall dice::meme::PaintData::averageCoordinate(PaintData *this,Coordinate3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(float *)param_1 = 0.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  fVar1 = *(float *)(this + 0x28);
  *(float *)param_1 = fVar1 + 0.0;
  fVar2 = *(float *)(this + 0x2c);
  *(float *)(param_1 + 4) = fVar2 + 0.0;
  fVar3 = *(float *)(this + 0x30);
  *(float *)(param_1 + 8) = fVar3 + 0.0;
  fVar4 = fVar1 + 0.0 + *(float *)(this + 0x50);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + 0.0 + *(float *)(this + 0x54);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + 0.0 + *(float *)(this + 0x58);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x78);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x7c);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x80);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0xa0);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0xa4);
  *(float *)(param_1 + 4) = fVar2;
  fVar1 = *(float *)(this + 0xa8);
  *(float *)param_1 = fVar4 * 0.25;
  *(float *)(param_1 + 4) = fVar2 * 0.25;
  *(float *)(param_1 + 8) = (fVar3 + fVar1) * 0.25;
  return;
}


