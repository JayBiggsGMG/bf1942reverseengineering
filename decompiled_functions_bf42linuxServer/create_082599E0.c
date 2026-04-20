// Original: create
// Cleaned: create
// Address: 0x082599E0


/* dice::ref2::world::ClassFactory<dice::ref2::world::PhysicsNode>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::PhysicsNode>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  PhysicsNode *this;
  
  if (param_2 == (IBase *)0x0) {
    this = (PhysicsNode *)
           (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0x98,0,0);
    PhysicsNode::PhysicsNode(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

