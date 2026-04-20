// Original: setPhysicsNodeComponent
// Cleaned: setPhysicsNodeComponent
// Address: 0x081E4500


/* dice::ref2::world::SimpleObjectTemplate::setPhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setPhysicsNodeComponent
          (SimpleObjectTemplate *this,ICompositeObject *param_1)

{
  int iVar1;
  byte bVar2;
  PointPhysicsNode *this_00;
  StaticPhysicsNode *this_01;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  undefined1 *puVar4;
  allocator *paVar5;
  int *piVar6;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  bVar2 = (byte)this[0x70] & 1;
  if (bVar2 == 0) {
    this_01 = (StaticPhysicsNode *)
              (**(code **)(*StaticPhysicsNode::mMemoryPool + 0xc))
                        (StaticPhysicsNode::mMemoryPool,0x10,0,0);
    StaticPhysicsNode::StaticPhysicsNode(this_01);
    (**(code **)(*(int *)this_01 + 0xc))(this_01,param_1);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_IPhysicsNode,this_01);
    return;
  }
  if (((byte)this[0x70] >> 3 & 1) == 0) {
    this_00 = (PointPhysicsNode *)
              (**(code **)(*PhysicsNode::mMemoryPool + 0xc))
                        (PhysicsNode::mMemoryPool,0x98,bVar2,bVar2);
    PhysicsNode::PhysicsNode((PhysicsNode *)this_00);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_IPhysicsNode,this_00);
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,8,0);
    (**(code **)(*(int *)this_00 + 0x94))(this_00,*(undefined4 *)(this + 0x44));
    (**(code **)(*(int *)this_00 + 0x88))(this_00,this + 0x48);
    (**(code **)(*(int *)this_00 + 0x9c))(this_00,*(undefined4 *)(this + 0x54));
    (**(code **)(*(int *)this_00 + 0xa4))(this_00,this + 0x58);
    (**(code **)(*(int *)this_00 + 0xac))(this_00,this + 100);
    uVar3 = extraout_ECX_00;
    if (physicsNodeManager != (int *)0x0) goto LAB_081e4680;
    piVar6 = physicsNodeManager;
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar4,paVar5,piVar6);
    std::operator<<(local_fc,"No physicsNodeManager allocated.");
    Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  else {
    this_00 = (PointPhysicsNode *)
              (**(code **)(*PointPhysicsNode::mMemoryPool + 0xc))
                        (PointPhysicsNode::mMemoryPool,0x50,bVar2,bVar2);
    PointPhysicsNode::PointPhysicsNode(this_00);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_IPhysicsNode,this_00);
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,8,0);
    (**(code **)(*(int *)this_00 + 0x94))(this_00,*(undefined4 *)(this + 0x44));
    (**(code **)(*(int *)this_00 + 0x88))(this_00,this + 0x48);
    (**(code **)(*(int *)this_00 + 0x9c))(this_00,*(undefined4 *)(this + 0x54));
    (**(code **)(*(int *)this_00 + 0xac))(this_00,this + 100);
    uVar3 = extraout_ECX;
    if (physicsNodeManager != (int *)0x0) {
LAB_081e4680:
      (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00,uVar3,uVar3);
      return;
    }
    piVar6 = physicsNodeManager;
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,piVar6);
    std::operator<<(local_fc,"No physicsNodeManager allocated.");
    Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    local_15c[0] = local_11c[0];
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      local_15c[0] = local_11c[0];
    }
  }
  LOCK();
  piVar6 = (int *)(local_15c[0] + -4);
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

