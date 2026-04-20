// Original: setPhysicsNodeComponent
// Cleaned: setPhysicsNodeComponent
// Address: 0x08246C90


/* dice::ref2::world::EngineTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __regparm1
dice::ref2::world::EngineTemplate::setPhysicsNodeComponent(ICompositeObject *param_1)

{
  PhysicsEngine *this;
  EVP_PKEY_CTX *in_stack_00000004;
  ICompositeObject *in_stack_00000008;
  PhysicsEngine *pPVar1;
  
  this = (PhysicsEngine *)
         (**(code **)(*PhysicsNode::mMemoryPool + 0xc))
                   (PhysicsNode::mMemoryPool,0xc0,param_1,param_1);
  PhysicsEngine::PhysicsEngine(this,in_stack_00000008);
  PhysicsEngine::init(this,in_stack_00000004);
  (**(code **)(*(int *)this + 0xc))(this);
  pPVar1 = this;
  (**(code **)(*(int *)in_stack_00000008 + 0x24))();
  (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this,pPVar1);
  return;
}

