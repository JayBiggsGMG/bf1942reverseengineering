// Original: PhysicsEngine
// Cleaned: PhysicsEngine
// Address: 0x08253760


/* dice::ref2::world::PhysicsEngine::PhysicsEngine(dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsEngine::PhysicsEngine(PhysicsEngine *this,ICompositeObject *param_1)

{
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_086db108;
  *(undefined4 *)(this + 0x98) = 1;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (PhysicsEngine)0x0;
  *(undefined4 *)(this + 0xb8) = 0x3f800000;
  *(undefined4 *)(this + 0xbc) = 1;
  return;
}

