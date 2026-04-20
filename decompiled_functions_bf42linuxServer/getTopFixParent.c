// Original: getTopFixParent
// Cleaned: getTopFixParent
// Address: 0x08259E00


/* dice::ref2::world::PhysicsNode::getTopFixParent() */

PhysicsNode * __thiscall dice::ref2::world::PhysicsNode::getTopFixParent(PhysicsNode *this)

{
  PhysicsNode PVar1;
  PhysicsNode *pPVar2;
  PhysicsNode *pPVar3;
  PhysicsNode *pPVar4;
  
  pPVar2 = (PhysicsNode *)(**(code **)(*(int *)this + 0x18))(this);
  pPVar4 = this;
  if (pPVar2 != (PhysicsNode *)0x0) {
    PVar1 = this[0x91];
    while ((PVar1 != (PhysicsNode)0x0 &&
           (pPVar3 = (PhysicsNode *)(**(code **)(*(int *)pPVar2 + 0x18))(pPVar2), pPVar4 = pPVar2,
           pPVar3 != (PhysicsNode *)0x0))) {
      PVar1 = this[0x91];
      pPVar2 = pPVar3;
    }
  }
  return pPVar4;
}

