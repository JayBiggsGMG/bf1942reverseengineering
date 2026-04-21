// Original: PhysicsSpring
// Cleaned: PhysicsSpring
// Address: 0x08254CB0


/* dice::ref2::world::PhysicsSpring::PhysicsSpring(dice::ref2::world::SpringTemplate const*,
   dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsSpring::PhysicsSpring
          (PhysicsSpring *this,SpringTemplate *param_1,ICompositeObject *param_2)

{
  longdouble lVar1;
  
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined ***)this = &PTR_addRef_086db308;
  *(undefined4 *)(this + 0x98) = 1;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(SpringTemplate **)(this + 0x9c) = param_1;
  this[0x91] = (PhysicsSpring)0x0;
  lVar1 = (longdouble)SpringTemplate::getStrength(param_1);
  *(float *)(this + 0xd4) = (float)lVar1;
  lVar1 = (longdouble)SpringTemplate::getDamping(param_1);
  *(float *)(this + 0xd0) = (float)lVar1;
  return;
}

