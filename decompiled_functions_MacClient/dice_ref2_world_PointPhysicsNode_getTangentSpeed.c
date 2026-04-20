/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::getTangentSpeed
 * Entry: 00038690
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::getTangentSpeed(dice::ref2::Pos3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::getTangentSpeed(PointPhysicsNode *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  uVar1 = puVar2[1];
  *(undefined4 *)this = *puVar2;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = puVar2[2];
  return;
}


