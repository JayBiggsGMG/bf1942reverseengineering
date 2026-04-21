// Original: setResponsePhysicsComponent
// Cleaned: setResponsePhysicsComponent
// Address: 0x081E4240


/* dice::ref2::world::SimpleObjectTemplate::setResponsePhysicsComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setResponsePhysicsComponent
          (SimpleObjectTemplate *this,ICompositeObject *param_1)

{
  int iVar1;
  byte bVar2;
  ResponsePhysics *this_00;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  int *piVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  bVar2 = (byte)this[0x70] >> 3 & 1;
  if (bVar2 == 0) {
    if (((byte)this[0x70] & 1) == 0) {
      this_00 = (ResponsePhysics *)
                (**(code **)(*StaticResponsePhysics::mMemoryPool + 0xc))
                          (StaticResponsePhysics::mMemoryPool,0x2c);
      StaticResponsePhysics::StaticResponsePhysics((StaticResponsePhysics *)this_00);
    }
    else {
      this_00 = (ResponsePhysics *)
                (**(code **)(*ResponsePhysics::mMemoryPool + 0xc))
                          (ResponsePhysics::mMemoryPool,0xe4,0,0);
      ResponsePhysics::ResponsePhysics(this_00);
    }
  }
  else {
    this_00 = (ResponsePhysics *)
              (**(code **)(*PointResponsePhysics::mMemoryPool + 0xc))
                        (PointResponsePhysics::mMemoryPool,0x7c,bVar2,bVar2);
    PointResponsePhysics::PointResponsePhysics((PointResponsePhysics *)this_00);
  }
  (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_IResponsePhysics,this_00);
  (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
  (**(code **)(*(int *)this_00 + 0x70))(this_00,this[0x71]);
  (**(code **)(*(int *)this_00 + 0x30))(this_00,*(undefined4 *)(this + 0x78));
  if (responsePhysicsManager == (int *)0x0) {
    piVar5 = responsePhysicsManager;
    std::string::string((string *)local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar3,paVar4,piVar5);
    std::operator<<(local_fc,"No responsePhysicsManager allocated.");
    Debug::~Debug(local_10c);
    LOCK();
    piVar5 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_11c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    (**(code **)(*responsePhysicsManager + 0xc))
              (responsePhysicsManager,param_1,extraout_ECX,extraout_ECX);
  }
  return;
}

