/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::PhysicsNode>::create
 * Entry: 007f7fb8
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::PhysicsNode>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::PhysicsNode>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  PhysicsNode *this;
  
  if (param_2 == (IBase *)0x0) {
    this = (PhysicsNode *)
           (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0x98);
    if (this != (PhysicsNode *)0x0) {
      PhysicsNode::PhysicsNode(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


