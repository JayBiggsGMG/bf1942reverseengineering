// Original: registerResource
// Cleaned: registerResource
// Address: 0x084445A0


/* dice::ref2::io::ResourceManager::registerResource(dice::ref2::io::IResource*,
   dice::ref2::io::ResourceType) */

void __thiscall
dice::ref2::io::ResourceManager::registerResource
          (ResourceManager *this,int *param_1,undefined4 param_3)

{
  ResourceManager *pRVar1;
  int *piVar2;
  int iVar3;
  IResource *pIVar4;
  bool bVar5;
  int *local_164;
  undefined4 local_160;
  IResource *local_15c [4];
  IResource *local_14c;
  IResource *local_13c [4];
  IResource *local_12c;
  IResource *local_11c [4];
  int *local_10c;
  undefined1 *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_108 = &DAT_0871273c;
  local_10c = param_1;
  local_104 = 0;
  local_100 = 0;
  (**(code **)(*param_1 + 0x2c))(param_1);
  std::string::assign((string *)&local_108);
  local_fc = param_3;
  local_14c = *(IResource **)(this + 0xc);
  local_15c[0] = (IResource *)
                 std::
                 __simple_alloc<std::_List_node<dice::ref2::io::ResourceInfo>,std::__default_alloc_template<true,0>>
                 ::allocate(1);
  if ((ResourceInfo *)(local_15c[0] + 8) != (ResourceInfo *)0x0) {
    ResourceInfo::ResourceInfo((ResourceInfo *)(local_15c[0] + 8),(ResourceInfo *)&local_10c);
  }
  pRVar1 = this + 0x10;
  *(IResource **)local_15c[0] = local_14c;
  *(int *)(local_15c[0] + 4) = *(int *)((int)local_14c + 4);
  **(int **)((int)local_14c + 4) = (int)local_15c[0];
  *(IResource **)((int)local_14c + 4) = local_15c[0];
  std::
  _Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
  ::lower_bound(local_15c);
  local_14c = *(IResource **)(this + 0x10);
  bVar5 = false;
  if ((local_15c[0] == local_14c) || (param_1 < *(int **)(local_15c[0] + 0x10))) {
    bVar5 = true;
  }
  if (bVar5) {
    local_164 = param_1;
    local_12c = local_15c[0];
    local_11c[0] = local_15c[0];
    local_160 = 0;
    std::
    _Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
    ::insert_unique(local_13c,pRVar1,local_11c,&local_164);
    local_15c[0] = local_13c[0];
  }
  pIVar4 = *(IResource **)(*(int *)(this + 0xc) + 4);
  *(IResource **)(local_15c[0] + 0x14) = pIVar4 + 8;
  local_15c[0] = pIVar4;
  if (this[0x38] != (ResourceManager)0x0) {
    (**(code **)(*(int *)this + 0x10))(this,0x44800000,pRVar1,pRVar1);
  }
  LOCK();
  piVar2 = (int *)(local_108 + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_108 + -0xc));
  }
  return;
}

