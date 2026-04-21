// Original: Creator
// Cleaned: Creator
// Address: 0x083CA980


/* dice::ref2::geom::PortalMesh::Creator::Creator(dice::ref2::geom::PortalMesh*) */

void __thiscall dice::ref2::geom::PortalMesh::Creator::Creator(Creator *this,PortalMesh *param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)this + 4) = 0;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  *(PortalMesh **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}

