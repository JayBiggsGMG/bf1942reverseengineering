/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::PhysicsEngine
 * Entry: 0004cab8
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::PhysicsEngine(dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsEngine::PhysicsEngine(PhysicsEngine *this,ICompositeObject *param_1)

{
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_008f4610;
  *(undefined4 *)(this + 0x98) = 1;
  *(float *)(this + 0xa0) = 0.0;
  *(float *)(this + 0xa4) = 0.0;
  *(float *)(this + 0xa8) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  this[0xb4] = (PhysicsEngine)0x0;
  *(float *)(this + 0xb8) = 1.0;
  *(undefined4 *)(this + 0xbc) = 1;
  return;
}


