/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::init
 * Entry: 0004cb40
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::init(dice::ref2::world::IObjectTemplate const*) */

void __thiscall dice::ref2::world::PhysicsEngine::init(PhysicsEngine *this,IObjectTemplate *param_1)

{
  int iVar1;
  PhysicsNode aPStack_b0 [176];
  
  PhysicsNode::PhysicsNode(aPStack_b0);
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0x8c230);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x1f0;
  }
  *(int *)(this + 0x9c) = iVar1;
  return;
}


