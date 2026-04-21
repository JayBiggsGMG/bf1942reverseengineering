// Original: addMesh
// Cleaned: addMesh
// Address: 0x083BE660


/* dice::ref2::geom::StandardMeshRenderer::addMesh(dice::ref2::geom::IStandardMesh*) */

void __regparm1 dice::ref2::geom::StandardMeshRenderer::addMesh(IStandardMesh *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x3c);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x40)) {
    std::vector<dice::ref2::geom::IStandardMesh*,std::allocator<dice::ref2::geom::IStandardMesh*>>::
    _M_insert_aux((vector<dice::ref2::geom::IStandardMesh*,std::allocator<dice::ref2::geom::IStandardMesh*>>
                   *)(in_stack_00000004 + 0x38),*(undefined4 *)(in_stack_00000004 + 0x3c),
                  &stack0x00000008,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x3c);
    }
    *(int *)(in_stack_00000004 + 0x3c) = iVar2 + 4;
  }
  return;
}

