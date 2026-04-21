// Original: setPhysicsNodeComponent
// Cleaned: setPhysicsNodeComponent
// Address: 0x08248100


/* dice::ref2::world::FloatingBundleTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::setPhysicsNodeComponent
          (FloatingBundleTemplate *this,ICompositeObject *param_1)

{
  undefined4 uVar1;
  PhysicsFloatingBundle *this_00;
  
  this_00 = (PhysicsFloatingBundle *)
            (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0xb4);
  PhysicsFloatingBundle::PhysicsFloatingBundle(this_00,this,param_1);
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(this + 0x1b8);
  uVar1 = IID_IPhysicsNode;
  *(undefined4 *)(this_00 + 0xa8) = *(undefined4 *)(this + 0x1bc);
  (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar1,this_00);
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  return;
}

