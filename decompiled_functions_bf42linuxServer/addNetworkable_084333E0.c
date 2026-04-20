// Original: addNetworkable
// Cleaned: addNetworkable
// Address: 0x084333E0


/* dice::ref2::io::NetworkManager::addNetworkable(dice::ref2::io::INetworkable*, unsigned short) */

undefined2 __thiscall
dice::ref2::io::NetworkManager::addNetworkable
          (NetworkManager *this,INetworkable *param_1,ushort param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  undefined4 extraout_ECX;
  size_t __n;
  undefined4 *puVar7;
  void *__dest;
  undefined2 in_stack_0000000e;
  undefined4 local_17c [4];
  INetworkable **local_16c;
  int local_168;
  int local_164;
  int local_15c [4];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar2 = param_2;
  iVar5 = (**(code **)(*(int *)param_1 + 8))(param_1,IID_INetworkableObject);
  if (iVar5 == 0) {
    pvVar6 = operator_new(0x20);
    *(undefined4 *)((int)pvVar6 + 0xc) = 0;
    *(undefined4 *)((int)pvVar6 + 0x10) = 0;
    *(undefined4 *)((int)pvVar6 + 0x14) = 0;
    if (pvVar6 == (void *)0x0) {
      formatString((ref2 *)local_2c,"Failed to allocate memory for networkable descriptor",0xc,0xc);
      std::string::string((string *)local_12c,"",local_13c);
      std::string::string((string *)local_14c,"",(allocator *)local_15c);
      Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
      std::operator<<(local_10c,(string *)local_2c);
      Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    local_16c = (INetworkable **)0x0;
    local_168 = 0;
    local_164 = 0;
    std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
    _M_insert_aux((vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                   *)&local_16c,0,&param_1);
    puVar7 = *(undefined4 **)((int)pvVar6 + 0x10);
    if (puVar7 == *(undefined4 **)((int)pvVar6 + 0x14)) {
      std::
      vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::
      _M_insert_aux((vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                     *)((int)pvVar6 + 0xc),*(undefined4 *)((int)pvVar6 + 0x10),&local_16c,
                    (vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                     *)((int)pvVar6 + 0xc));
    }
    else {
      if (puVar7 != (undefined4 *)0x0) {
        __dest = (void *)0x0;
        *puVar7 = 0;
        iVar5 = local_168 - (int)local_16c >> 2;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (iVar5 != 0) {
          __dest = (void *)std::__default_alloc_template<true,0>::allocate(iVar5 * 4);
        }
        *puVar7 = __dest;
        puVar7[1] = __dest;
        puVar7[2] = (void *)((int)__dest + iVar5 * 4);
        __n = local_168 - (int)local_16c;
        memmove(__dest,local_16c,__n);
        puVar7[1] = __n + (int)__dest;
        puVar7 = *(undefined4 **)((int)pvVar6 + 0x10);
      }
      *(undefined4 **)((int)pvVar6 + 0x10) = puVar7 + 3;
    }
    sVar4 = assignId(this,uVar2);
    if (sVar4 == 0) {
      formatString((ref2 *)local_15c,"Failed to assign networkID",extraout_ECX,extraout_ECX);
      std::string::string((string *)local_14c,"",local_13c);
      std::string::string((string *)local_12c,"",(allocator *)local_2c);
      puVar7 = local_17c;
      Debug::Debug(local_11c,4,(string *)local_12c,0,(string *)local_14c);
      std::operator<<(local_10c,(string *)local_15c);
      Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
    (**(code **)(*(int *)this + 0x74))(this,pvVar6,sVar4,puVar7);
    *(undefined1 *)((int)pvVar6 + 0x18) = 1;
    uVar3 = *(undefined2 *)(param_1 + 4);
    std::__simple_alloc<dice::ref2::io::INetworkable*,std::__default_alloc_template<true,0>>::
    deallocate(local_16c,local_164 - (int)local_16c >> 2);
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x18))(this,*(undefined4 *)(iVar5 + 8),uVar2);
  }
  return uVar3;
}

