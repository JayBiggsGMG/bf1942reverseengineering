/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::erase_at_end
 * Entry: 0086d864
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  string *psVar2;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  psVar2 = (string *)(*param_1 + iVar1 * 0x40);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (*(int **)(psVar2 + -0x20) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x20) + 4))();
    }
    if (*(int **)(psVar2 + -0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x2c) + 4))();
    }
    if (*(int **)(psVar2 + -0x34) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x34) + 4))();
    }
    string::~string(psVar2 + -0x40);
    psVar2 = psVar2 + -0x40;
  }
  return;
}


