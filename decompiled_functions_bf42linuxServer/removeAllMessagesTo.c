// Original: removeAllMessagesTo
// Cleaned: removeAllMessagesTo
// Address: 0x081A8E70


/* dice::ref2::world::ObjectManager::removeAllMessagesTo(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeAllMessagesTo(ObjectManager *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint in_stack_ffffffdc;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  iVar4 = std::
          __distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::Message_const&,dice::ref2::world::ObjectManager::Message_const*>>
                    (**(undefined4 **)(this + 0x140),*(undefined4 **)(this + 0x140),
                     in_stack_ffffffdc & 0xffff0000);
  if (iVar4 == 0) {
    local_18 = 0;
    if (*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2 == 0) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)(this + 0x144),*(undefined4 *)(this + 0x148),0,&local_18);
    }
    else {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_14,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                           *)(this + 0x144),*(int *)(this + 0x144),*(undefined4 *)(this + 0x148));
    }
  }
  else {
    iVar4 = *(int *)(this + 0x144);
    iVar2 = *(int *)(this + 0x148);
    if (iVar4 != iVar2) {
      iVar5 = iVar4;
      iVar1 = iVar4 + 4;
      do {
        iVar4 = iVar1;
        if (*(IObject **)(iVar4 + -4) == param_1) {
          return;
        }
        iVar1 = iVar5 + 8;
        iVar5 = iVar4;
      } while (iVar4 != iVar2);
    }
    puVar3 = *(undefined4 **)(this + 0x148);
    if (puVar3 == *(undefined4 **)(this + 0x14c)) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)(this + 0x144),iVar2,&param_1,iVar4,iVar4);
    }
    else {
      iVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_1;
        iVar4 = *(int *)(this + 0x148);
      }
      *(int *)(this + 0x148) = iVar4 + 4;
    }
  }
  return;
}

