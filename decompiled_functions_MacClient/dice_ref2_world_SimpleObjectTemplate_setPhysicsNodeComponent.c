/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setPhysicsNodeComponent
 * Entry: 0019b964
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setPhysicsNodeComponent
          (SimpleObjectTemplate *this,ICompositeObject *param_1)

{
  longlong lVar1;
  PointPhysicsNode *this_00;
  PhysicsNode *this_01;
  StaticPhysicsNode *this_02;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [16];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  lVar1 = (longlong)(int)this;
  if (((byte)this[0xa8] & 1) == 0) {
    this_02 = (StaticPhysicsNode *)
              (**(code **)(*StaticPhysicsNode::mMemoryPool + 0xc))
                        (StaticPhysicsNode::mMemoryPool,0x10);
    if (this_02 != (StaticPhysicsNode *)0x0) {
      StaticPhysicsNode::StaticPhysicsNode(this_02);
    }
    (**(code **)(*(int *)this_02 + 0xc))(this_02,param_1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_02);
  }
  else if ((((ulonglong)(byte)this[0xa8] << 0x20) >> 0x23 & 1) == 0) {
    this_01 = (PhysicsNode *)
              (**(code **)(*PhysicsNode::mMemoryPool + 0xc))(PhysicsNode::mMemoryPool,0x98);
    if (this_01 != (PhysicsNode *)0x0) {
      PhysicsNode::PhysicsNode(this_01);
    }
    (**(code **)(*(int *)this_01 + 0xc))(this_01,param_1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_01);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,8,0);
    (**(code **)(*(int *)this_01 + 0x94))((double)*(float *)(this + 0x7c),this_01);
    (**(code **)(*(int *)this_01 + 0x88))(this_01,lVar1 + 0x80);
    (**(code **)(*(int *)this_01 + 0x9c))((double)*(float *)(this + 0x8c),this_01);
    (**(code **)(*(int *)this_01 + 0xa4))(this_01,lVar1 + 0x90);
    (**(code **)(*(int *)this_01 + 0xac))(this_01,lVar1 + 0x9c);
    if (physicsNodeManager == (int *)0x0) {
      std::string::string(asStack_168,"");
      std::string::string(asStack_174,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_168,0,asStack_174);
      std::operator<<(aoStack_a0,"No physicsNodeManager allocated.");
      Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_174);
      std::string::~string(asStack_168);
    }
    else {
      (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_01);
    }
  }
  else {
    this_00 = (PointPhysicsNode *)
              (**(code **)(*PointPhysicsNode::mMemoryPool + 0xc))
                        (PointPhysicsNode::mMemoryPool,0x50);
    if (this_00 != (PointPhysicsNode *)0x0) {
      PointPhysicsNode::PointPhysicsNode(this_00);
    }
    (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c422,this_00);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,8,0);
    (**(code **)(*(int *)this_00 + 0x94))((double)*(float *)(this + 0x7c),this_00);
    (**(code **)(*(int *)this_00 + 0x88))(this_00,lVar1 + 0x80);
    (**(code **)(*(int *)this_00 + 0x9c))((double)*(float *)(this + 0x8c),this_00);
    (**(code **)(*(int *)this_00 + 0xac))(this_00,lVar1 + 0x9c);
    if (physicsNodeManager == (int *)0x0) {
      std::string::string(asStack_180,"");
      std::string::string(asStack_174,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_180,0,asStack_174);
      std::operator<<(aoStack_138,"No physicsNodeManager allocated.");
      Debug::~Debug(aDStack_158);
      std::string::~string(asStack_174);
      std::string::~string(asStack_180);
    }
    else {
      (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
    }
  }
  return;
}


