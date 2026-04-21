/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>::erase_at_end
 * Entry: 00874f8c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x18;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (*(int **)(iVar1 + -4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + -4) + 4))();
    }
    string::~string((string *)(iVar1 + -0x10));
    iVar1 = iVar1 + -0x18;
  }
  return;
}


