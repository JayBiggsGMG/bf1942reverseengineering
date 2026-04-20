// Original: write<dice::ref2::geom::TreeMeshTemplate::Block>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C5620


/* void dice::ref2::io::write<dice::ref2::geom::TreeMeshTemplate::Block>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > const&) */

void dice::ref2::io::write<dice::ref2::geom::TreeMeshTemplate::Block>
               (IStream *param_1,vector *param_2)

{
  int iVar1;
  size_t extraout_EDX;
  size_t __n;
  size_t extraout_EDX_00;
  void *pvVar2;
  void *__buf;
  size_t in_stack_ffffffdc;
  
  __buf = (void *)(*(int *)(param_2 + 4) - *(int *)param_2 >> 4);
  pvVar2 = (void *)0x0;
  write((int)param_1,__buf,in_stack_ffffffdc);
  __n = extraout_EDX;
  if (__buf != (void *)0x0) {
    do {
      iVar1 = (int)pvVar2 * 0x10;
      pvVar2 = (void *)((int)pvVar2 + 1);
      write((int)param_1,(void *)(iVar1 + *(int *)param_2),__n);
      __n = extraout_EDX_00;
    } while (pvVar2 < __buf);
  }
  return;
}

