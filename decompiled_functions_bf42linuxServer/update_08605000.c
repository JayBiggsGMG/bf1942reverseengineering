// Original: update
// Cleaned: update
// Address: 0x08605000


/* dice::bf::ai::LocalMap::update(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::LocalMap::update(LocalMap *this,MapPos *param_1,MapPos *param_2)

{
  uint uVar1;
  uint uVar2;
  float local_154 [2];
  void *local_14c [76];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  
  local_154[0] = 0.4;
  local_154[1] = 1.5;
  local_1c = 1;
  local_18 = 1;
  local_14 = 1;
  local_10 = operator_new__(4);
  uVar1 = local_14 >> 5;
  if ((local_14 & 0x1f) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      local_10[uVar2] = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  *local_10 = *local_10 | 1;
  local_14c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0x10);
  *(void **)local_14c[0] = local_14c[0];
  *(void **)((int)local_14c[0] + 4) = local_14c[0];
  update(this,param_1,param_2,(Brush *)&local_1c,(list *)local_14c,local_154,2,0,0xf,false);
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)local_14c);
  std::__default_alloc_template<true,0>::deallocate(local_14c[0],0x10);
  if (local_10 != (uint *)0x0) {
    operator_delete__(local_10);
  }
  return;
}

