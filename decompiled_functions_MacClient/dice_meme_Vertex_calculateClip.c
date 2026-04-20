/*
 * Program: Battlefield 1942
 * Function: dice::meme::Vertex::calculateClip
 * Entry: 0052e154
 * Naming: semantic
 */


/* dice::meme::Vertex::calculateClip(dice::meme::Vertex&, dice::meme::Vertex&, float) */

void __thiscall
dice::meme::Vertex::calculateClip(Vertex *this,Vertex *param_1,Vertex *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_2 + 0x14);
  *(float *)(this + 0xc) =
       param_3 * (*(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc)) + *(float *)(param_1 + 0xc)
  ;
  *(float *)(this + 0x10) = param_3 * (fVar2 - fVar1) + fVar1;
  *(float *)(this + 0x14) = param_3 * (fVar4 - fVar3) + fVar3;
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_2 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_2 + 0x24);
  *(float *)(this + 0x18) =
       param_3 * (*(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18)) +
       *(float *)(param_1 + 0x18);
  *(float *)(this + 0x1c) = param_3 * (fVar2 - fVar1) + fVar1;
  *(float *)(this + 0x20) = param_3 * (fVar4 - fVar3) + fVar3;
  *(float *)(this + 0x24) = param_3 * (fVar6 - fVar5) + fVar5;
  return;
}


