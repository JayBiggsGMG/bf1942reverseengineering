/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsSpring::PhysicsSpring
 * Entry: 0004de94
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsSpring::PhysicsSpring(dice::ref2::world::SpringTemplate const*,
   dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsSpring::PhysicsSpring
          (PhysicsSpring *this,SpringTemplate *param_1,ICompositeObject *param_2)

{
  double dVar1;
  
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_008f47f0;
  *(undefined4 *)(this + 0x98) = 1;
  *(float *)(this + 0xa0) = 0.0;
  *(float *)(this + 0xa4) = 0.0;
  *(float *)(this + 0xa8) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd8) = 0.0;
  *(float *)(this + 0xdc) = 0.0;
  this[0x91] = (PhysicsSpring)0x0;
  *(SpringTemplate **)(this + 0x9c) = param_1;
  dVar1 = (double)SpringTemplate::getStrength(param_1);
  *(float *)(this + 0xd4) = (float)dVar1;
  dVar1 = (double)SpringTemplate::getDamping(param_1);
  *(float *)(this + 0xd0) = (float)dVar1;
  return;
}


