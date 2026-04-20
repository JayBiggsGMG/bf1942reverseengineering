/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf::operator.cast.to.IPhysicsNode*
 * Entry: 00826900
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::world::IPhysicsNode,
   dice::ref2::world::IID_IPhysicsNode>::operator dice::ref2::world::IPhysicsNode*() const */

IPhysicsNode * __thiscall dice::ref2::SmartItf::operator_cast_to_IPhysicsNode_(SmartItf *this)

{
  return *(IPhysicsNode **)this;
}


