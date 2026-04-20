// Original: removeDescriptors
// Cleaned: removeDescriptors
// Address: 0x08433EC0


/* dice::ref2::io::NetworkManager::removeDescriptors(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::io::NetworkManager::removeDescriptors(NetworkManager *this,IPlayerObject *param_1)

{
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *pvVar1;
  IPlayerControlObject *pIVar2;
  UniqueNetProperty *pUVar3;
  undefined4 uVar4;
  IPlayerControlObject **ppIVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *pvVar7;
  undefined8 uVar8;
  NetworkManager *pNVar9;
  undefined2 *puVar10;
  undefined2 local_180;
  undefined2 local_17e;
  IPlayerControlObject **local_2c;
  IPlayerControlObject **local_28;
  int local_24;
  
  local_2c = (IPlayerControlObject **)0x0;
  local_28 = (IPlayerControlObject **)0x0;
  local_24 = 0;
  getAllPlayerControlObjects(this,param_1,(vector *)&local_2c);
  if (((int)local_28 - (int)local_2c >> 2 == 0) &&
     (param_1 = *(IPlayerObject **)(param_1 + 0x68), param_1 != (IPlayerObject *)0x0)) {
    pUVar3 = (UniqueNetProperty *)
             (**(code **)(*(int *)this + 0x2c))
                       (this,*(undefined2 *)(param_1 + 4),extraout_ECX,extraout_ECX);
    local_17e = *(undefined2 *)(param_1 + 4);
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
    ::erase((ushort *)(this + 4));
    local_180 = *(undefined2 *)(param_1 + 4);
    puVar10 = &local_180;
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::erase((ushort *)(this + 0x14));
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::erase((ushort *)(this + 0x20));
    uVar4 = std::
            _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
            ::erase((ushort *)(this + 0x2c));
    if ((bf::game != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,uVar4,uVar4),
       piVar6 != (int *)0x0)) {
      (**(code **)(*piVar6 + 0x2a8))(piVar6,pUVar3,puVar10,puVar10);
      param_1 = (IPlayerObject *)pUVar3;
    }
    if (pUVar3 != (UniqueNetProperty *)0x0) {
      pvVar1 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                 **)(pUVar3 + 0x10);
      for (pvVar7 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                      **)(pUVar3 + 0xc); pvVar7 != pvVar1; pvVar7 = pvVar7 + 0xc) {
        std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
        ~vector(pvVar7);
      }
      param_1 = *(IPlayerObject **)(pUVar3 + 0xc);
      std::__simple_alloc<dice::ref2::io::UniqueNetProperty,std::__default_alloc_template<true,0>>::
      deallocate((UniqueNetProperty *)param_1,
                 (*(int *)(pUVar3 + 0x14) - (int)param_1 >> 2) * -0x55555555);
      operator_delete(pUVar3);
    }
  }
  if (local_2c != local_28) {
    ppIVar5 = local_2c;
    do {
      pIVar2 = *ppIVar5;
      uVar8 = 0;
      if (pIVar2 != (IPlayerControlObject *)0x0) {
        uVar8 = (**(code **)(*(int *)pIVar2 + 8))(pIVar2,world::IID_IPlayerObject,param_1,param_1);
      }
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (((int)uVar8 != 0) &&
         (param_1 = *(IPlayerObject **)((int)uVar8 + 0x68), param_1 != (IPlayerObject *)0x0)) {
        pUVar3 = (UniqueNetProperty *)
                 (**(code **)(*(int *)this + 0x2c))(this,*(undefined2 *)(param_1 + 4),uVar4,uVar4);
        std::
        _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
        ::erase((ushort *)(this + 4));
        pNVar9 = this + 0x14;
        std::
        _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
        ::erase((ushort *)(this + 0x14));
        std::
        _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
        ::erase((ushort *)(this + 0x20));
        uVar4 = std::
                _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
                ::erase((ushort *)(this + 0x2c));
        if ((bf::game != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,uVar4,uVar4),
           piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0x2a8))(piVar6,pUVar3,pNVar9,pNVar9);
          param_1 = (IPlayerObject *)pUVar3;
        }
        if (pUVar3 != (UniqueNetProperty *)0x0) {
          pvVar1 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                     **)(pUVar3 + 0x10);
          for (pvVar7 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                          **)(pUVar3 + 0xc); pvVar7 != pvVar1; pvVar7 = pvVar7 + 0xc) {
            std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
            ::~vector(pvVar7);
          }
          param_1 = *(IPlayerObject **)(pUVar3 + 0xc);
          std::
          __simple_alloc<dice::ref2::io::UniqueNetProperty,std::__default_alloc_template<true,0>>::
          deallocate((UniqueNetProperty *)param_1,
                     (*(int *)(pUVar3 + 0x14) - (int)param_1 >> 2) * -0x55555555);
          operator_delete(pUVar3);
        }
      }
      ppIVar5 = ppIVar5 + 1;
    } while (ppIVar5 != local_28);
  }
  std::
  __simple_alloc<dice::ref2::world::IPlayerControlObject*,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,local_24 - (int)local_2c >> 2);
  return;
}

