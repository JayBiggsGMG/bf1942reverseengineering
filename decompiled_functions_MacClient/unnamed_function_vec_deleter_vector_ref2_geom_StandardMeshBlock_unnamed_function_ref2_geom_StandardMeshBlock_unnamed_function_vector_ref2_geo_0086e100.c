/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>::append_realloc
 * Entry: 0086e100
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > >::append_realloc(unsigned long,
   Metrowerks::int2type<3>) */

void * std::
       __vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
       ::append_realloc(__vec_deleter<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                        *param_1,ulong param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  iVar1 = grow_by(param_1,param_2);
  pvVar2 = operator_new(iVar1 * 0xc);
  if (*(void **)param_1 != (void *)0x0) {
    _memcpy(pvVar2,*(void **)param_1,*(int *)(param_1 + 4) * 0xc);
    operator_delete(*(void **)param_1);
  }
  pvVar3 = _memset((void *)((int)pvVar2 + *(int *)(param_1 + 4) * 0xc),0,param_2 * 0xc);
  *(void **)param_1 = pvVar2;
  *(int *)(param_1 + 8) = iVar1;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
  return pvVar3;
}


