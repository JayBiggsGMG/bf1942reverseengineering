/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updatePositionalDragSimple
 * Entry: 00034a3c
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::updatePositionalDragSimple(float, float) */

void __thiscall
dice::ref2::world::PhysicsNode::updatePositionalDragSimple
          (PhysicsNode *this,float param_1,float param_2)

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
  fVar2 = 1.0 / *(float *)(this + 0x6c);
  fVar1 = *(float *)(this + 0x68);
  *(float *)(this + 0x28) =
       *(float *)(this + 0x28) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x10) * dVar4) - local_38
                                        ) * 3.14) * dVar3) * dVar3) * fVar1 * fVar2;
  *(float *)(this + 0x2c) =
       *(float *)(this + 0x2c) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x14) * dVar4) - local_34
                                        ) * 3.14) * dVar3) * dVar3) * fVar1 * fVar2;
  *(float *)(this + 0x30) =
       *(float *)(this + 0x30) -
       (float)((double)(float)((double)(((float)((double)*(float *)(this + 0x18) * dVar4) - local_30
                                        ) * 3.14) * dVar3) * dVar3) * fVar1 * fVar2;
  return;
}


