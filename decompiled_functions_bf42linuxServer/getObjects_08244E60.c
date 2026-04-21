// Original: getObjects
// Cleaned: getObjects
// Address: 0x08244E60


/* dice::ref2::world::Sector::getObjects(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&) const */

void __thiscall dice::ref2::world::Sector::getObjects(Sector *this,list *param_1)

{
  int iVar1;
  int local_40;
  int local_3c;
  int *local_2c;
  
  local_40 = *(int *)(*(int *)(this + 8) + 8);
  if (local_40 != *(int *)(this + 8)) {
    do {
      iVar1 = local_40;
      local_3c = *(int *)param_1;
      local_2c = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (local_2c != (int *)0xfffffff8) {
        local_2c[2] = *(int *)(iVar1 + 0x10);
      }
      *local_2c = local_3c;
      local_2c[1] = *(int *)(local_3c + 4);
      **(int **)(local_3c + 4) = (int)local_2c;
      *(int **)(local_3c + 4) = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_40);
    } while (local_40 != *(int *)(this + 8));
  }
  return;
}

