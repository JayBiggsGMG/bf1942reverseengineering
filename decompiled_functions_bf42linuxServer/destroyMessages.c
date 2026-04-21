// Original: destroyMessages
// Cleaned: destroyMessages
// Address: 0x081A8F60


/* dice::ref2::world::ObjectManager::destroyMessages() */

void __thiscall dice::ref2::world::ObjectManager::destroyMessages(ObjectManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint in_stack_ffffff8c;
  undefined4 *puVar5;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_4c;
  undefined4 *local_3c;
  undefined1 local_20 [16];
  
  if (*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2 == 0) {
    return;
  }
  iVar2 = std::
          __distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::Message_const&,dice::ref2::world::ObjectManager::Message_const*>>
                    (**(undefined4 **)(this + 0x140),*(undefined4 **)(this + 0x140),
                     in_stack_ffffff8c & 0xffff0000);
  if (iVar2 == 0) {
    local_60 = 0;
    iVar2 = *(int *)(this + 0x144);
    if (*(int *)(this + 0x148) - iVar2 >> 2 == 0) {
      puVar5 = &local_60;
      uVar4 = *(undefined4 *)(this + 0x148);
LAB_081a8ffd:
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)(this + 0x144),uVar4,0,puVar5);
      return;
    }
    uVar4 = *(undefined4 *)(this + 0x148);
  }
  else {
    iVar2 = *(int *)(this + 0x144);
    for (uVar3 = 0; uVar3 < (uint)(*(int *)(this + 0x148) - iVar2 >> 2); uVar3 = uVar3 + 1) {
      local_3c = (undefined4 *)**(int **)(this + 0x140);
      local_4c = *(undefined4 **)(this + 0x140);
      if (local_3c != local_4c) {
        do {
          if (local_3c[3] == *(int *)(uVar3 * 4 + *(int *)(this + 0x144))) {
            puVar5 = (undefined4 *)*local_3c;
            puVar1 = (undefined4 *)local_3c[1];
            puVar5[1] = puVar1;
            *puVar1 = puVar5;
            local_5c = local_3c;
            std::__default_alloc_template<true,0>::deallocate(local_3c,0x14);
            local_3c = puVar5;
          }
          else {
            local_3c = (undefined4 *)*local_3c;
          }
          local_4c = *(undefined4 **)(this + 0x140);
        } while (local_3c != local_4c);
        iVar2 = *(int *)(this + 0x144);
      }
    }
    local_64 = 0;
    if (*(int *)(this + 0x148) - iVar2 >> 2 == 0) {
      puVar5 = &local_64;
      uVar4 = *(undefined4 *)(this + 0x148);
      goto LAB_081a8ffd;
    }
    uVar4 = *(undefined4 *)(this + 0x148);
    iVar2 = *(int *)(this + 0x144);
  }
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
            (local_20,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                       *)(this + 0x144),iVar2,uVar4);
  return;
}

