// Original: removeAllMessagesToRec
// Cleaned: removeAllMessagesToRec
// Address: 0x081A8D40


/* dice::ref2::world::ObjectManager::removeAllMessagesToRec(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeAllMessagesToRec(ObjectManager *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  IObject *pIVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  
  iVar5 = 0;
  for (local_18 = (undefined4 *)**(undefined4 **)(this + 0x140);
      local_18 != *(undefined4 **)(this + 0x140); local_18 = (undefined4 *)*local_18) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 0) {
    local_1c = 0;
    if (*(int *)(this + 0x148) - *(int *)(this + 0x144) >> 2 == 0) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                      *)(this + 0x144),*(undefined4 *)(this + 0x148),0,&local_1c);
    }
    else {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_14,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                           *)(this + 0x144),*(int *)(this + 0x144),*(undefined4 *)(this + 0x148));
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
    if (iVar5 != 0) {
      pIVar4 = (IObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
      removeAllMessagesToRec(this,pIVar4);
    }
    if (*(IObject **)(param_1 + 0x54) != (IObject *)0x0) {
      removeAllMessagesToRec(this,*(IObject **)(param_1 + 0x54));
    }
    iVar5 = *(int *)(this + 0x144);
    iVar2 = *(int *)(this + 0x148);
    if (iVar5 != iVar2) {
      iVar6 = iVar5 + 4;
      do {
        if (*(IObject **)(iVar6 + -4) == param_1) {
          return;
        }
        bVar7 = iVar6 != iVar2;
        iVar1 = iVar5 + 8;
        iVar5 = iVar6;
        iVar6 = iVar1;
      } while (bVar7);
    }
    puVar3 = *(undefined4 **)(this + 0x148);
    if (puVar3 == *(undefined4 **)(this + 0x14c)) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)(this + 0x144),iVar2,&param_1,this);
    }
    else {
      iVar5 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_1;
        iVar5 = *(int *)(this + 0x148);
      }
      *(int *)(this + 0x148) = iVar5 + 4;
    }
  }
  return;
}

