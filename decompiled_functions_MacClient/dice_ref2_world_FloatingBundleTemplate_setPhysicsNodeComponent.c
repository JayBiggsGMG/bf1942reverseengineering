/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundleTemplate::setPhysicsNodeComponent
 * Entry: 000565cc
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundleTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::setPhysicsNodeComponent
          (FloatingBundleTemplate *this,ICompositeObject *param_1)

{
  PhysicsFloatingBundle *this_00;
  
  this_00 = (PhysicsFloatingBundle *)
            (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0xb4);
  if (this_00 != (PhysicsFloatingBundle *)0x0) {
    PhysicsFloatingBundle::PhysicsFloatingBundle(this_00,this,param_1);
  }
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(this + 0x1f8);
  *(undefined4 *)(this_00 + 0xa8) = *(undefined4 *)(this + 0x1fc);
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_00);
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  return;
}


