// Original: ObjectDrawer
// Cleaned: ObjectDrawer
// Address: 0x0819E8A0


/* dice::ref2::world::ObjectDrawer::ObjectDrawer() */

void __thiscall dice::ref2::world::ObjectDrawer::ObjectDrawer(ObjectDrawer *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_addRef_086cde88;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  *(undefined4 *)(this + 0x14) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  puVar1 = rend::renderView;
  *(undefined4 **)(this + 0x14) = puVar2;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 **)(this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

