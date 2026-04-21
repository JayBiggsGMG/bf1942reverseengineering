/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setResponsePhysicsComponent
 * Entry: 0019b59c
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setResponsePhysicsComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setResponsePhysicsComponent
          (SimpleObjectTemplate *this,ICompositeObject *param_1)

{
  PointResponsePhysics *this_00;
  ResponsePhysics *this_01;
  StaticResponsePhysics *this_02;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if ((((ulonglong)(byte)this[0xa8] << 0x20) >> 0x23 & 1) == 0) {
    if (((byte)this[0xa8] & 1) == 0) {
      this_02 = (StaticResponsePhysics *)
                (**(code **)(*StaticResponsePhysics::mMemoryPool + 0xc))
                          (StaticResponsePhysics::mMemoryPool,0x2c);
      if (this_02 != (StaticResponsePhysics *)0x0) {
        StaticResponsePhysics::StaticResponsePhysics(this_02);
      }
      (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c42c,this_02);
      (**(code **)(*(int *)this_02 + 0xc))(this_02,param_1);
      (**(code **)(*(int *)this_02 + 0x70))(this_02,this[0xa9]);
      (**(code **)(*(int *)this_02 + 0x30))(this_02,*(undefined4 *)(this + 0xb0));
    }
    else {
      this_01 = (ResponsePhysics *)
                (**(code **)(*ResponsePhysics::mMemoryPool + 0xc))
                          (ResponsePhysics::mMemoryPool,0xe4);
      if (this_01 != (ResponsePhysics *)0x0) {
        ResponsePhysics::ResponsePhysics(this_01);
      }
      (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c42c,this_01);
      (**(code **)(*(int *)this_01 + 0xc))(this_01,param_1);
      (**(code **)(*(int *)this_01 + 0x70))(this_01,this[0xa9]);
      (**(code **)(*(int *)this_01 + 0x30))(this_01,*(undefined4 *)(this + 0xb0));
    }
  }
  else {
    this_00 = (PointResponsePhysics *)
              (**(code **)(*PointResponsePhysics::mMemoryPool + 0xc))
                        (PointResponsePhysics::mMemoryPool,0x7c);
    if (this_00 != (PointResponsePhysics *)0x0) {
      PointResponsePhysics::PointResponsePhysics(this_00);
    }
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&DAT_0000c42c,this_00);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
    (**(code **)(*(int *)this_00 + 0x70))(this_00,this[0xa9]);
    (**(code **)(*(int *)this_00 + 0x30))(this_00,*(undefined4 *)(this + 0xb0));
  }
  if (responsePhysicsManager == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"No responsePhysicsManager allocated.");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    (**(code **)(*responsePhysicsManager + 0xc))(responsePhysicsManager,param_1);
  }
  return;
}


