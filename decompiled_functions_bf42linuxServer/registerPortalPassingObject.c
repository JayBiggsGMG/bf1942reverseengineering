// Original: registerPortalPassingObject
// Cleaned: registerPortalPassingObject
// Address: 0x08241F00


/* dice::ref2::world::PortalManager::registerPortalPassingObject(dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&) */

void __regparm2
dice::ref2::world::PortalManager::registerPortalPassingObject(IObject *param_1,Vec3 *param_2)

{
  IObject *pIVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  PortalPassing *this;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_stack_00000004;
  int *in_stack_00000008;
  Vec3 *in_stack_0000000c;
  undefined1 *puVar8;
  allocator *paVar9;
  undefined1 local_164 [4];
  undefined4 local_160;
  IObject *local_15c [4];
  IObject *local_14c [4];
  IObject *local_13c [4];
  IObject *local_12c [4];
  IObject *local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (*(char *)(in_stack_00000004 + 0x14) != '\0') {
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar9 = (allocator *)local_14c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar8,paVar9,param_2);
    std::operator<<(local_fc,"dep: corrupting m_portalMap");
    Debug::~Debug(local_10c);
    LOCK();
    pIVar1 = local_13c[0] + -4;
    iVar2 = *(int *)pIVar1;
    *(int *)pIVar1 = *(int *)pIVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    pIVar1 = local_11c[0] + -4;
    iVar2 = *(int *)pIVar1;
    *(int *)pIVar1 = *(int *)pIVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  this = operator_new(0x24);
  PortalPassing::PortalPassing(this,in_stack_0000000c,(IObject *)0x0);
  (**(code **)(*in_stack_00000008 + 0x24))(in_stack_00000008,IID_IPortalPassing,this);
  puVar6 = operator_new(0x10);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar7 = (undefined4 *)(**(code **)(*in_stack_00000008 + 0x38))(in_stack_00000008);
  uVar3 = *puVar7;
  uVar4 = puVar7[2];
  puVar6[1] = puVar7[1];
  *puVar6 = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = this;
  std::
  _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
  ::lower_bound(local_15c);
  bVar5 = false;
  local_14c[0] = *(IObject **)(in_stack_00000004 + 8);
  if ((local_15c[0] == local_14c[0]) || (in_stack_00000008 < *(int **)(local_15c[0] + 0x10))) {
    bVar5 = true;
  }
  if (bVar5) {
    local_12c[0] = local_15c[0];
    local_11c[0] = local_15c[0];
    local_160 = 0;
    std::
    _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
    ::insert_unique(local_13c,in_stack_00000004 + 8,local_11c,local_164);
    local_15c[0] = local_13c[0];
  }
  *(undefined4 **)(local_15c[0] + 0x14) = puVar6;
  return;
}

