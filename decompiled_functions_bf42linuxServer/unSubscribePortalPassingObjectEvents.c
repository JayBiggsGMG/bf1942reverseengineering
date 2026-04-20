// Original: unSubscribePortalPassingObjectEvents
// Cleaned: unSubscribePortalPassingObjectEvents
// Address: 0x08242E60


/* dice::ref2::world::PortalManager::unSubscribePortalPassingObjectEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IPortalEventCallback*) */

undefined4 __regparm2
dice::ref2::world::PortalManager::unSubscribePortalPassingObjectEvents
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
          undefined4 param_6)

{
  IObject *pIVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  uint local_164 [2];
  IObject *local_15c [4];
  IObject *local_14c [4];
  IObject *local_13c [4];
  IObject *local_12c [4];
  IObject *local_11c [4];
  IObject *local_10c [4];
  IObject *local_fc [59];
  
  if (*(char *)(param_3 + 0x14) != '\0') {
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar6 = (allocator *)local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    Debug::Debug((Debug *)local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,
                 param_2);
    std::operator<<((ostream *)local_fc,"dep: corrupting m_portalMap");
    Debug::~Debug((Debug *)local_10c);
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
  std::
  _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
  ::find(local_15c);
  local_14c[0] = *(IObject **)(param_3 + 8);
  if (local_15c[0] == local_14c[0]) {
    uVar4 = 0;
  }
  else {
    std::
    _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
    ::lower_bound(local_13c);
    pIVar1 = local_13c[0];
    local_12c[0] = *(IObject **)(param_3 + 8);
    bVar3 = false;
    if ((local_13c[0] == local_12c[0]) || (param_5 < *(uint *)(local_13c[0] + 0x10))) {
      bVar3 = true;
    }
    if (bVar3) {
      local_10c[0] = local_13c[0];
      local_164[0] = param_5;
      local_fc[0] = local_13c[0];
      local_164[1] = 0;
      std::
      _Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
      ::insert_unique(local_11c,param_3 + 8,local_fc,local_164);
      local_13c[0] = local_11c[0];
    }
    PortalPassing::unSubscribeEvents
              (*(undefined4 *)(*(int *)(local_13c[0] + 0x14) + 0xc),param_4,param_6,pIVar1);
    uVar4 = 1;
  }
  return uVar4;
}

