// Original: updateRotationalDragSimple
// Cleaned: updateRotationalDragSimple
// Address: 0x08259F50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updateRotationalDragSimple(float, float) */

void __thiscall
dice::ref2::world::PhysicsNode::updateRotationalDragSimple
          (PhysicsNode *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 1.0 / *(float *)(this + 0x6c);
  fVar1 = param_1 * _DAT_08685684 * param_1 * *(float *)(this + 0x68) * param_2;
  *(float *)(this + 0x34) = *(float *)(this + 0x34) - *(float *)(this + 0x1c) * fVar1 * fVar2;
  *(float *)(this + 0x38) = *(float *)(this + 0x38) - *(float *)(this + 0x20) * fVar1 * fVar2;
  *(float *)(this + 0x3c) = *(float *)(this + 0x3c) - fVar1 * *(float *)(this + 0x24) * fVar2;
  return;
}

