// Original: drawAll
// Cleaned: drawAll
// Address: 0x0819ED60


/* dice::ref2::world::ObjectDrawer::drawAll() */

void __thiscall dice::ref2::world::ObjectDrawer::drawAll(ObjectDrawer *this)

{
  int *piVar1;
  int local_14;
  
  piVar1 = (int *)(**(code **)(*objectManager + 0x28))(objectManager);
  local_14 = *(int *)(*piVar1 + 8);
  if (local_14 != *piVar1) {
    do {
      addChilds(this,*(IObject **)(local_14 + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *piVar1);
  }
  piVar1 = (int *)(**(code **)(*objectManager + 0x2c))(objectManager);
  local_14 = *(int *)(*piVar1 + 8);
  if (local_14 != *piVar1) {
    do {
      addChilds(this,*(IObject **)(local_14 + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *piVar1);
  }
  draw(this);
  return;
}

