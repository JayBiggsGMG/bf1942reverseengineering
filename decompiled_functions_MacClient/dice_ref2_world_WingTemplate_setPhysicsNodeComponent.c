/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::setPhysicsNodeComponent
 * Entry: 00058058
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::WingTemplate::setPhysicsNodeComponent
          (WingTemplate *this,ICompositeObject *param_1)

{
  PhysicsWing *this_00;
  
  this_00 = (PhysicsWing *)
            (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0xe4);
  if (this_00 != (PhysicsWing *)0x0) {
    PhysicsWing::PhysicsWing(this_00,this,param_1);
  }
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_00);
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  return;
}


