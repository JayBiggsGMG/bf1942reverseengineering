/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::getTopFixParent
 * Entry: 000349c8
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::getTopFixParent() */

PhysicsNode * __thiscall dice::ref2::world::PhysicsNode::getTopFixParent(PhysicsNode *this)

{
  PhysicsNode *pPVar1;
  PhysicsNode *pPVar2;
  PhysicsNode *pPVar3;
  
  pPVar1 = (PhysicsNode *)(**(code **)(*(int *)this + 0x18))();
  pPVar3 = this;
  while ((pPVar2 = pPVar1, pPVar2 != (PhysicsNode *)0x0 && (this[0x91] != (PhysicsNode)0x0))) {
    pPVar1 = (PhysicsNode *)(**(code **)(*(int *)pPVar2 + 0x18))();
    pPVar3 = pPVar2;
  }
  return pPVar3;
}


