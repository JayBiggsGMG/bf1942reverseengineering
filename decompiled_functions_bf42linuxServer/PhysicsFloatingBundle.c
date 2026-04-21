// Original: PhysicsFloatingBundle
// Cleaned: PhysicsFloatingBundle
// Address: 0x082545F0


/* dice::ref2::world::PhysicsFloatingBundle::PhysicsFloatingBundle(dice::ref2::world::FloatingBundleTemplate
   const*, dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsFloatingBundle::PhysicsFloatingBundle
          (PhysicsFloatingBundle *this,FloatingBundleTemplate *param_1,ICompositeObject *param_2)

{
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_086db208;
  *(FloatingBundleTemplate **)(this + 0x9c) = param_1;
  *(undefined4 *)(this + 0x98) = 1;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  return;
}

