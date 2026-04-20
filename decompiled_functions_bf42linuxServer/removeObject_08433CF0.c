// Original: removeObject
// Cleaned: removeObject
// Address: 0x08433CF0


/* dice::ref2::io::NetworkManager::removeObject(unsigned short) */

void __thiscall dice::ref2::io::NetworkManager::removeObject(NetworkManager *this,ushort param_1)

{
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *pvVar1;
  void *pvVar2;
  int iVar3;
  IPlayerObject *pIVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *this_00;
  
  pvVar2 = (void *)(**(code **)(*(int *)this + 0x2c))(this,param_1);
  if (pvVar2 != (void *)0x0) {
    iVar3 = (**(code **)(**(int **)**(undefined4 **)((int)pvVar2 + 0xc) + 8))
                      (*(int **)**(undefined4 **)((int)pvVar2 + 0xc),IID_INetworkableObject);
    if (iVar3 == 0) {
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
      ::erase((ushort *)(this + 0x14));
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
      ::erase((ushort *)(this + 0x20));
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
      ::erase((ushort *)(this + 0x2c));
      if ((bf::game != (int *)0x0) &&
         (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,this,this),
         piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x2a8))(piVar5,pvVar2,extraout_ECX,extraout_ECX);
      }
      if (pvVar2 != (void *)0x0) {
        pvVar1 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                   **)((int)pvVar2 + 0x10);
        for (this_00 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                         **)((int)pvVar2 + 0xc); this_00 != pvVar1; this_00 = this_00 + 0xc) {
          std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
          ~vector(this_00);
        }
        std::__simple_alloc<dice::ref2::io::UniqueNetProperty,std::__default_alloc_template<true,0>>
        ::deallocate(*(UniqueNetProperty **)((int)pvVar2 + 0xc),
                     (*(int *)((int)pvVar2 + 0x14) - (int)*(UniqueNetProperty **)((int)pvVar2 + 0xc)
                     >> 2) * -0x55555555);
        operator_delete(pvVar2);
      }
    }
    else {
      piVar5 = *(int **)(iVar3 + 8);
      pIVar4 = (IPlayerObject *)0x0;
      if (piVar5 != (int *)0x0) {
        pIVar4 = (IPlayerObject *)
                 (**(code **)(*piVar5 + 8))(piVar5,world::IID_IPlayerObject,pvVar2,pvVar2);
      }
      removeDescriptors(this,pIVar4);
    }
  }
  return;
}

