/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::setPhysicsNodeComponent
 * Entry: 00055b38
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::EngineTemplate::setPhysicsNodeComponent
          (EngineTemplate *this,ICompositeObject *param_1)

{
  PhysicsEngine *this_00;
  
  this_00 = (PhysicsEngine *)
            (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0xc0);
  if (this_00 != (PhysicsEngine *)0x0) {
    PhysicsEngine::PhysicsEngine(this_00,param_1);
  }
  PhysicsEngine::init(this_00,(IObjectTemplate *)this);
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_00);
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  return;
}


