// Original: getTangentSpeed
// Cleaned: getTangentSpeed
// Address: 0x0825D5F0


/* dice::ref2::world::PointPhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

PointPhysicsNode * __thiscall
dice::ref2::world::PointPhysicsNode::getTangentSpeed(PointPhysicsNode *this,Pos3 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  *(undefined4 *)this = *puVar1;
  *(undefined4 *)(this + 4) = puVar1[1];
  *(undefined4 *)(this + 8) = puVar1[2];
  return this;
}

