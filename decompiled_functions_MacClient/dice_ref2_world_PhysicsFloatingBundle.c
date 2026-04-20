/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsFloatingBundle::PhysicsFloatingBundle
 * Entry: 0004d720
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsFloatingBundle::PhysicsFloatingBundle(dice::ref2::world::FloatingBundleTemplate
   const*, dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsFloatingBundle::PhysicsFloatingBundle
          (PhysicsFloatingBundle *this,FloatingBundleTemplate *param_1,ICompositeObject *param_2)

{
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_008f4700;
  *(undefined4 *)(this + 0x98) = 1;
  *(float *)(this + 0xa0) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(FloatingBundleTemplate **)(this + 0x9c) = param_1;
  return;
}


