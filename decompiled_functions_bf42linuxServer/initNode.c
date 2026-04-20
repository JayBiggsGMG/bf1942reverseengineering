// Original: initNode
// Cleaned: initNode
// Address: 0x081AB200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::QuadTreeCuller::initNode(dice::ref2::world::QuadTreeCuller::Node*,
   dice::ref2::Vec3 const&, float, float, float) */

void __thiscall
dice::ref2::world::QuadTreeCuller::initNode
          (QuadTreeCuller *this,Node *param_1,Vec3 *param_2,float param_3,float param_4,
          float param_5)

{
  float fVar1;
  float fVar2;
  Node *pNVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  Vec3 *pVVar7;
  allocator *paVar8;
  uint uVar9;
  undefined4 uVar10;
  float local_17c [4];
  float local_16c [4];
  float local_15c [4];
  float local_14c [4];
  string local_13c [16];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  *(float *)(param_1 + 0x24) = param_5;
  if (param_4 < param_5) {
    fVar1 = param_5 * _DAT_086648e8;
    fVar2 = param_3 * _DAT_086648e8;
    pVVar7 = param_2;
    pNVar3 = (Node *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x2c,param_2,param_2);
    *(undefined4 *)(pNVar3 + 0x18) = 0;
    *(undefined4 *)(pNVar3 + 0x20) = 0;
    *(undefined4 *)(pNVar3 + 0x1c) = 0;
    std::
    _List_base<dice::ref2::world::ObjectHolder*,std::allocator<dice::ref2::world::ObjectHolder*>>::
    _List_base((allocator *)(pNVar3 + 0x28));
    *(undefined4 *)(pNVar3 + 0x24) = 0;
    *(undefined4 *)pNVar3 = 0;
    *(undefined4 *)(pNVar3 + 4) = 0;
    *(undefined4 *)(pNVar3 + 8) = 0;
    *(undefined4 *)(pNVar3 + 0xc) = 0;
    *(undefined4 *)(pNVar3 + 0x10) = 0;
    *(undefined4 *)(pNVar3 + 0x14) = 0;
    uVar5 = std::
            __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
                      (**(undefined4 **)(pNVar3 + 0x28),*(undefined4 **)(pNVar3 + 0x28),
                       (uint)pVVar7 & 0xffff0000);
    uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = 0;
    if ((int)uVar5 != 0) {
      std::string::string(local_2c,"",local_12c);
      paVar8 = (allocator *)local_14c;
      puVar6 = &DAT_08663f96;
      std::string::string(local_13c,"",paVar8);
      Debug::Debug(local_11c,4,local_13c,0,local_2c,puVar6,paVar8,uVar10);
      std::operator<<(local_10c,"Not zero list at start");
      Debug::~Debug(local_11c);
      std::string::~string(local_13c);
      uVar4 = std::string::~string(local_2c);
    }
    *(Node **)(pNVar3 + 4) = param_1;
    *(Node **)(param_1 + 8) = pNVar3;
    local_14c[0] = *(float *)param_2 - param_3;
    local_14c[2] = *(float *)(param_2 + 8) - param_3;
    local_14c[1] = 0.0;
    uVar9 = uVar4;
    initNode(this,pNVar3,(Vec3 *)local_14c,fVar2,param_4,fVar1);
    pNVar3 = (Node *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x2c,uVar4,uVar9);
    *(undefined4 *)(pNVar3 + 0x18) = 0;
    *(undefined4 *)(pNVar3 + 0x1c) = 0;
    *(undefined4 *)(pNVar3 + 0x20) = 0;
    std::
    _List_base<dice::ref2::world::ObjectHolder*,std::allocator<dice::ref2::world::ObjectHolder*>>::
    _List_base((allocator *)(pNVar3 + 0x28));
    *(undefined4 *)pNVar3 = 0;
    *(undefined4 *)(pNVar3 + 0x24) = 0;
    *(undefined4 *)(pNVar3 + 4) = 0;
    *(undefined4 *)(pNVar3 + 8) = 0;
    *(undefined4 *)(pNVar3 + 0xc) = 0;
    *(undefined4 *)(pNVar3 + 0x10) = 0;
    *(undefined4 *)(pNVar3 + 0x14) = 0;
    uVar5 = std::
            __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
                      (**(undefined4 **)(pNVar3 + 0x28),*(undefined4 **)(pNVar3 + 0x28),
                       uVar4 & 0xffff0000);
    uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = 0;
    if ((int)uVar5 != 0) {
      std::string::string(local_13c,"",local_12c);
      paVar8 = (allocator *)local_15c;
      puVar6 = &DAT_08663f96;
      std::string::string(local_2c,"",paVar8);
      Debug::Debug(local_11c,4,local_2c,0,local_13c,puVar6,paVar8,uVar10);
      std::operator<<(local_10c,"Not zero list at start");
      Debug::~Debug(local_11c);
      std::string::~string(local_2c);
      uVar4 = std::string::~string(local_13c);
    }
    *(Node **)(pNVar3 + 4) = param_1;
    *(Node **)(param_1 + 0xc) = pNVar3;
    local_15c[0] = param_3 + *(float *)param_2;
    local_15c[2] = *(float *)(param_2 + 8) - param_3;
    local_15c[1] = 0.0;
    uVar9 = uVar4;
    initNode(this,pNVar3,(Vec3 *)local_15c,fVar2,param_4,fVar1);
    pNVar3 = (Node *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x2c,uVar4,uVar9);
    *(undefined4 *)(pNVar3 + 0x18) = 0;
    *(undefined4 *)(pNVar3 + 0x1c) = 0;
    *(undefined4 *)(pNVar3 + 0x20) = 0;
    std::
    _List_base<dice::ref2::world::ObjectHolder*,std::allocator<dice::ref2::world::ObjectHolder*>>::
    _List_base((allocator *)(pNVar3 + 0x28));
    *(undefined4 *)pNVar3 = 0;
    *(undefined4 *)(pNVar3 + 0x24) = 0;
    *(undefined4 *)(pNVar3 + 4) = 0;
    *(undefined4 *)(pNVar3 + 8) = 0;
    *(undefined4 *)(pNVar3 + 0xc) = 0;
    *(undefined4 *)(pNVar3 + 0x10) = 0;
    *(undefined4 *)(pNVar3 + 0x14) = 0;
    uVar5 = std::
            __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
                      (**(undefined4 **)(pNVar3 + 0x28),*(undefined4 **)(pNVar3 + 0x28),
                       uVar4 & 0xffff0000);
    uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = 0;
    if ((int)uVar5 != 0) {
      std::string::string(local_13c,"",local_12c);
      paVar8 = (allocator *)local_16c;
      puVar6 = &DAT_08663f96;
      std::string::string(local_2c,"",paVar8);
      Debug::Debug(local_11c,4,local_2c,0,local_13c,puVar6,paVar8,uVar10);
      std::operator<<(local_10c,"Not zero list at start");
      Debug::~Debug(local_11c);
      std::string::~string(local_2c);
      uVar4 = std::string::~string(local_13c);
    }
    *(Node **)(pNVar3 + 4) = param_1;
    *(Node **)(param_1 + 0x10) = pNVar3;
    local_16c[0] = param_3 + *(float *)param_2;
    local_16c[2] = param_3 + *(float *)(param_2 + 8);
    local_16c[1] = 0.0;
    uVar9 = uVar4;
    initNode(this,pNVar3,(Vec3 *)local_16c,fVar2,param_4,fVar1);
    pNVar3 = (Node *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x2c,uVar4,uVar9);
    *(undefined4 *)(pNVar3 + 0x18) = 0;
    *(undefined4 *)(pNVar3 + 0x1c) = 0;
    *(undefined4 *)(pNVar3 + 0x20) = 0;
    std::
    _List_base<dice::ref2::world::ObjectHolder*,std::allocator<dice::ref2::world::ObjectHolder*>>::
    _List_base((allocator *)(pNVar3 + 0x28));
    *(undefined4 *)pNVar3 = 0;
    *(undefined4 *)(pNVar3 + 0x24) = 0;
    *(undefined4 *)(pNVar3 + 4) = 0;
    *(undefined4 *)(pNVar3 + 8) = 0;
    *(undefined4 *)(pNVar3 + 0xc) = 0;
    *(undefined4 *)(pNVar3 + 0x10) = 0;
    *(undefined4 *)(pNVar3 + 0x14) = 0;
    uVar5 = std::
            __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
                      (**(undefined4 **)(pNVar3 + 0x28),*(undefined4 **)(pNVar3 + 0x28),
                       uVar4 & 0xffff0000);
    uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      std::string::string(local_13c,"",local_12c);
      paVar8 = (allocator *)local_17c;
      puVar6 = &DAT_08663f96;
      std::string::string(local_2c,"",paVar8);
      Debug::Debug(local_11c,4,local_2c,0,local_13c,puVar6,paVar8,uVar10);
      std::operator<<(local_10c,"Not zero list at start");
      Debug::~Debug(local_11c);
      std::string::~string(local_2c);
      std::string::~string(local_13c);
    }
    *(Node **)(pNVar3 + 4) = param_1;
    *(Node **)(param_1 + 0x14) = pNVar3;
    local_17c[0] = *(float *)param_2 - param_3;
    local_17c[2] = param_3 + *(float *)(param_2 + 8);
    local_17c[1] = 0.0;
    initNode(this,pNVar3,(Vec3 *)local_17c,fVar2,param_4,fVar1);
  }
  return;
}

