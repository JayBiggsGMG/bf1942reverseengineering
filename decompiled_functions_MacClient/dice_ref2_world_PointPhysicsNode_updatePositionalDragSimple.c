/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::updatePositionalDragSimple
 * Entry: 00038018
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::updatePositionalDragSimple(float, float) */

void __thiscall
dice::ref2::world::PointPhysicsNode::updatePositionalDragSimple
          (PointPhysicsNode *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  
  dVar4 = (double)param_2;
  dVar3 = (double)param_1;
  (**(code **)(*basicPhysicsSystem + 0x1c))(&local_38);
  fVar2 = 1.0 / *(float *)(this + 0x3c);
  fVar1 = *(float *)(this + 0x38);
  *(float *)(this + 0x1c) =
       *(float *)(this + 0x1c) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x10) * dVar4) - local_38
                                        ) * 3.1415927) * dVar3) * dVar3) * fVar1 * fVar2;
  *(float *)(this + 0x20) =
       *(float *)(this + 0x20) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x14) * dVar4) - local_34
                                        ) * 3.1415927) * dVar3) * dVar3) * fVar1 * fVar2;
  *(float *)(this + 0x24) =
       *(float *)(this + 0x24) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x18) * dVar4) - local_30
                                        ) * 3.1415927) * dVar3) * dVar3) * fVar1 * fVar2;
  return;
}


