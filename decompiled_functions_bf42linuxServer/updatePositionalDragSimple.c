// Original: updatePositionalDragSimple
// Cleaned: updatePositionalDragSimple
// Address: 0x08259E50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updatePositionalDragSimple(float, float) */

void __thiscall
dice::ref2::world::PhysicsNode::updatePositionalDragSimple
          (PhysicsNode *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  local_3c = *(float *)(this + 0x10) * param_2;
  local_38 = *(float *)(this + 0x14) * param_2;
  local_34 = param_2 * *(float *)(this + 0x18);
  (**(code **)(*basicPhysicsSystem + 0x1c))(&local_4c,basicPhysicsSystem);
  fVar1 = *(float *)(this + 0x68);
  fVar4 = (local_38 - local_48) * _DAT_08685684;
  fVar3 = _DAT_08685684 * (local_34 - local_44);
  fVar2 = 1.0 / *(float *)(this + 0x6c);
  *(float *)(this + 0x28) =
       *(float *)(this + 0x28) -
       fVar2 * (local_3c - local_4c) * _DAT_08685684 * param_1 * param_1 * fVar1;
  *(float *)(this + 0x2c) = *(float *)(this + 0x2c) - fVar4 * param_1 * param_1 * fVar1 * fVar2;
  *(float *)(this + 0x30) = *(float *)(this + 0x30) - fVar3 * param_1 * param_1 * fVar1 * fVar2;
  return;
}

