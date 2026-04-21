/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::~BasicPhysicsSystem
 * Entry: 0003418c
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::~BasicPhysicsSystem() */

void __thiscall dice::ref2::world::BasicPhysicsSystem::~BasicPhysicsSystem(BasicPhysicsSystem *this)

{
  *(undefined ***)this = &PTR_addRef_008f2ebc;
  operator_delete(this);
  return;
}


