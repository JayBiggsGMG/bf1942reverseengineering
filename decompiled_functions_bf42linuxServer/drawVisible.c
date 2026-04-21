// Original: drawVisible
// Cleaned: drawVisible
// Address: 0x0819F010


/* dice::ref2::world::ObjectDrawer::drawVisible(float) */

void __thiscall dice::ref2::world::ObjectDrawer::drawVisible(ObjectDrawer *this,float param_1)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined **local_3c [7];
  undefined1 local_20 [16];
  
  local_40 = 0;
  pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (this + 0x28);
  if (*(int *)(this + 0x2c) - *(int *)(this + 0x28) >> 2 == 0) {
    uVar2 = std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            _M_fill_insert(pvVar1,*(undefined4 *)(this + 0x2c),0,&local_40);
  }
  else {
    uVar2 = std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
            erase(local_20,pvVar1,*(int *)(this + 0x28),*(undefined4 *)(this + 0x2c));
  }
  uVar3 = 2;
  uVar4 = uVar2;
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_3c,2);
  local_3c[0] = &PTR_predicate_086cde68;
  uVar2 = (**(code **)(**(int **)(this + 0x20) + 0x6c))(*(int **)(this + 0x20),uVar3,uVar2,uVar4);
  (**(code **)(*objectManager + 0x3c))
            (objectManager,uVar2,pvVar1,(ObjectFlagPredicator *)local_3c,1,0);
  objectsVisualUpdate(this,(vector *)pvVar1,param_1);
  local_44 = *(undefined4 **)(this + 0x28);
  if (local_44 != *(undefined4 **)(this + 0x2c)) {
    do {
      addObject(this,(IObject *)*local_44);
      local_44 = local_44 + 1;
    } while (local_44 != *(undefined4 **)(this + 0x2c));
  }
  pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (this + 0x34);
  local_48 = 0;
  if (*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert(pvVar1,*(undefined4 *)(this + 0x38),0,&local_48);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,pvVar1,*(int *)(this + 0x34),*(undefined4 *)(this + 0x38));
  }
  uVar2 = (**(code **)(**(int **)(this + 0x20) + 0x6c))(*(int **)(this + 0x20));
  (**(code **)(*objectManager + 0x40))
            (objectManager,uVar2,pvVar1,(ObjectFlagPredicator *)local_3c,1,0);
  objectsVisualUpdate(this,(vector *)pvVar1,param_1);
  local_44 = *(undefined4 **)(this + 0x34);
  if (local_44 != *(undefined4 **)(this + 0x38)) {
    do {
      addObject(this,(IObject *)*local_44);
      local_44 = local_44 + 1;
    } while (local_44 != *(undefined4 **)(this + 0x38));
  }
  draw(this);
  return;
}

