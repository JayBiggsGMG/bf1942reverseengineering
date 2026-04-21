// Original: preCreateInstances
// Cleaned: preCreateInstances
// Address: 0x083928D0


/* dice::ref2::geom::GeometryTemplateManager::preCreateInstances() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::preCreateInstances(GeometryTemplateManager *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_30;
  int local_2c;
  int local_1c [4];
  
  local_30 = (undefined4 *)0x0;
  local_1c[0] = *(int *)(*(int *)(this + 0x18) + 8);
  local_2c = *(int *)(this + 0x18);
  if (local_1c[0] != local_2c) {
    do {
      local_30 = (undefined4 *)
                 (**(code **)(**(int **)(local_1c[0] + 0x14) + 0x18))(*(int **)(local_1c[0] + 0x14))
      ;
      if (local_30 != (undefined4 *)0x0) {
        uVar2 = (**(code **)*local_30)(local_30);
        puVar1 = *(undefined4 **)(this + 0x30);
        if (puVar1 == *(undefined4 **)(this + 0x34)) {
          std::vector<dice::ref2::geom::IGeometry*,std::allocator<dice::ref2::geom::IGeometry*>>::
          _M_insert_aux((vector<dice::ref2::geom::IGeometry*,std::allocator<dice::ref2::geom::IGeometry*>>
                         *)(this + 0x2c),*(undefined4 *)(this + 0x30),&local_30,uVar2);
        }
        else {
          iVar3 = 0;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_30;
            iVar3 = *(int *)(this + 0x30);
          }
          *(int *)(this + 0x30) = iVar3 + 4;
        }
      }
      local_2c = local_1c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
      local_2c = *(int *)(this + 0x18);
    } while (local_1c[0] != local_2c);
  }
  return;
}

