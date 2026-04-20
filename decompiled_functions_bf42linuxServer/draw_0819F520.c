// Original: draw
// Cleaned: draw
// Address: 0x0819F520


/* dice::ref2::world::ObjectDrawer::draw() */

void __thiscall dice::ref2::world::ObjectDrawer::draw(ObjectDrawer *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c;
  int local_11c;
  
  local_15c[0] = *(int *)(*(int *)(this + 8) + 8);
  local_14c[0] = *(int *)(this + 8);
  if (local_15c[0] != local_14c[0]) {
    do {
      uVar1 = *(undefined4 *)(this + 0x20);
      (**(code **)(**(int **)(local_15c[0] + 0x18) + 0xc))
                (*(int **)(local_15c[0] + 0x18),uVar1,*(undefined4 *)(this + 0x24),unaff_ESI);
      local_14c[0] = local_15c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
      local_14c[0] = *(int *)(this + 8);
      unaff_ESI = uVar1;
    } while (local_15c[0] != local_14c[0]);
  }
  iVar3 = *(int *)(this + 0x14);
  local_14c[0] = iVar3;
  while( true ) {
    local_11c = *(int *)(iVar3 + 8);
    local_12c = local_14c[0];
    if (local_14c[0] == local_11c) break;
    uVar1 = *(undefined4 *)(this + 0x24);
    uVar2 = *(undefined4 *)(this + 0x20);
    local_13c[0] = local_14c[0];
    std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_13c);
    (**(code **)(**(int **)(local_13c[0] + 0x18) + 0xc))(*(int **)(local_13c[0] + 0x18),uVar2,uVar1)
    ;
    local_13c[0] = local_14c[0];
    std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_14c);
    iVar3 = *(int *)(this + 0x14);
  }
  local_13c[0] = local_11c;
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
                *)(this + 8),*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
                *)(this + 0x14),*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  return;
}

