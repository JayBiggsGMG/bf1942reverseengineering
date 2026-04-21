// Original: reset
// Cleaned: reset
// Address: 0x084A2E60


/* dice::bf::ai::BotManager::reset() */

undefined4 __thiscall dice::bf::ai::BotManager::reset(BotManager *this)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  void *local_5c;
  int local_58;
  undefined4 local_54;
  void *local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_20 [16];
  
  local_60 = *(undefined4 **)(this + 0x20);
  puVar3 = *(undefined4 **)(this + 0x24);
  if (local_60 != puVar3) {
    do {
      piVar1 = (int *)*local_60;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        operator_delete(piVar1);
        puVar3 = *(undefined4 **)(this + 0x24);
      }
      local_60 = local_60 + 1;
    } while (local_60 != puVar3);
  }
  local_64 = 0;
  if (*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2 == 0) {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                    *)(this + 0x20),puVar3,0,&local_64);
  }
  else {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    erase(local_20,(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                    *)(this + 0x20),*(int *)(this + 0x20),puVar3);
  }
  puVar3 = *(undefined4 **)(this + 8);
  if (puVar3 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar3,puVar3[2] - (int)*puVar3 >> 2);
    operator_delete(puVar3);
  }
  puVar3 = *(undefined4 **)(this + 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar3,puVar3[2] - (int)*puVar3 >> 2);
    operator_delete(puVar3);
  }
  puVar3 = *(undefined4 **)(this + 0x14);
  if (puVar3 != (undefined4 *)0x0) {
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate((BotInfo **)*puVar3,puVar3[2] - (int)*puVar3 >> 2);
    operator_delete(puVar3);
  }
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x2c));
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x30));
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x44));
  (**(code **)(*(int *)this + 0x50))(this,3,2,1);
  (**(code **)(*(int *)this + 0x54))(this,3,2,1);
  local_6c = 0;
  local_68 = 0x40080000;
  local_74 = 0;
  local_70 = 0x3ff00000;
  local_7c = 0;
  local_78 = 0x3fe00000;
  (**(code **)(*(int *)this + 0x58))(this,&local_7c,&local_74,&local_6c);
  local_84 = 0;
  local_80 = 0x40000000;
  local_8c = 0x9999999a;
  local_88 = 0x3fe99999;
  local_94 = 0x33333333;
  local_90 = 0x3fd33333;
  (**(code **)(*(int *)this + 0x5c))(this,&local_94,&local_8c,&local_84);
  (**(code **)(*(int *)this + 0x60))(this,2,2);
  (**(code **)(*(int *)this + 100))(this,1,1);
  (**(code **)(*(int *)this + 0x68))(this,0x14,0x28,0x28);
  puVar3 = operator_new(0x10);
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar3,(allocator *)0x0);
  sVar5 = local_38 - (int)local_3c;
  iVar4 = (int)*puVar3 + sVar5;
  memmove((void *)*puVar3,local_3c,sVar5);
  puVar3[1] = iVar4;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar3,iVar4,sVar5 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_3c);
  *(undefined4 **)(this + 8) = puVar3;
  puVar3 = operator_new(0x10);
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar3,(allocator *)0x0);
  sVar5 = local_58 - (int)local_5c;
  iVar4 = (int)*puVar3 + sVar5;
  memmove((void *)*puVar3,local_5c,sVar5);
  puVar3[1] = iVar4;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar3,iVar4,sVar5 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_5c);
  *(undefined4 **)(this + 0xc) = puVar3;
  puVar3 = operator_new(0x10);
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar3,(allocator *)0x0);
  sVar5 = local_58 - (int)local_5c;
  iVar4 = (int)*puVar3 + sVar5;
  memmove((void *)*puVar3,local_5c,sVar5);
  puVar3[1] = iVar4;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPfPriorityPred>
            (*puVar3,iVar4,sVar5 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_5c);
  *(undefined4 **)(this + 0x14) = puVar3;
  *(undefined4 *)(this + 200) = 0;
  return 1;
}

