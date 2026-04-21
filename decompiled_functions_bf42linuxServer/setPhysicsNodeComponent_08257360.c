// Original: setPhysicsNodeComponent
// Cleaned: setPhysicsNodeComponent
// Address: 0x08257360


/* dice::ref2::world::SpringTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::SpringTemplate::setPhysicsNodeComponent
          (SpringTemplate *this,ICompositeObject *param_1)

{
  PhysicsSpring *this_00;
  
  this_00 = (PhysicsSpring *)
            (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0xe0);
  PhysicsSpring::PhysicsSpring(this_00,this,param_1);
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_IPhysicsNode,this_00);
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  return;
}

