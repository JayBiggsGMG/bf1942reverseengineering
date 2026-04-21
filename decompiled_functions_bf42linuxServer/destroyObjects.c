// Original: destroyObjects
// Cleaned: destroyObjects
// Address: 0x081A56C0


/* dice::ref2::world::ObjectManager::destroyObjects() */

void __thiscall dice::ref2::world::ObjectManager::destroyObjects(ObjectManager *this)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_1c;
  int *local_18;
  undefined1 local_14 [4];
  
  pvVar1 = *(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> **)
            (this + 0xb8);
  if (*(int *)(pvVar1 + 4) - *(int *)pvVar1 >> 2 != 0) {
    iVar2 = (*(int *)(this + 0xd4) + 1) % 2;
    *(int *)(this + 0xd4) = iVar2;
    *(ObjectManager **)(this + 0xb8) = this + iVar2 * 0xc + 0xbc;
    local_18 = *(int **)pvVar1;
    piVar3 = *(int **)(pvVar1 + 4);
    if (local_18 != piVar3) {
      do {
        piVar3 = (int *)*local_18;
        if (((*(byte *)((int)piVar3 + 5) & 4) != 0) &&
           ((**(code **)(*piVar3 + 0x1c))(piVar3), *local_18 == *(int *)(this + 0x1c))) {
          *(undefined4 *)(this + 0x1c) = 0;
        }
        local_18 = local_18 + 1;
        piVar3 = *(int **)(pvVar1 + 4);
      } while (local_18 != piVar3);
    }
    local_1c = 0;
    if (*(int *)(pvVar1 + 4) - *(int *)pvVar1 >> 2 == 0) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_fill_insert(pvVar1,piVar3,0,&local_1c);
    }
    else {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
                (local_14,pvVar1,*(int *)pvVar1,piVar3);
    }
    if ((*(int **)(this + 0xb8))[1] - **(int **)(this + 0xb8) >> 2 != 0) {
      (**(code **)(*(int *)this + 0x60))(this);
    }
  }
  return;
}

