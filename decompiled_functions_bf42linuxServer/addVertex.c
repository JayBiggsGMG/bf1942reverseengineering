// Original: addVertex
// Cleaned: addVertex
// Address: 0x083CAA20


/* dice::ref2::geom::PortalMesh::Creator::addVertex(dice::ref2::Vec3 const&) */

int __regparm1 dice::ref2::geom::PortalMesh::Creator::addVertex(Vec3 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x24);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x28)) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
               (in_stack_00000004 + 0x20),*(undefined4 *)(in_stack_00000004 + 0x24));
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *in_stack_00000008;
      puVar1[1] = in_stack_00000008[1];
      puVar1[2] = in_stack_00000008[2];
      iVar2 = *(int *)(in_stack_00000004 + 0x24);
    }
    *(int *)(in_stack_00000004 + 0x24) = iVar2 + 0xc;
  }
  return (*(int *)(in_stack_00000004 + 0x24) - *(int *)(in_stack_00000004 + 0x20) >> 2) *
         -0x55555555 + -1;
}

