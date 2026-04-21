/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::erase_at_end
 * Entry: 0086419c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  string *psVar2;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  psVar2 = (string *)(*param_1 + iVar1 * 0x78);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (*(int **)(psVar2 + -4) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -4) + 4))();
    }
    __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(psVar2 + -0x10))
    ;
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar2 + -0x1c))
    ;
    __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar2 + -0x28))
    ;
    __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
              ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(psVar2 + -0x34));
    if (*(int **)(psVar2 + -0x38) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x38) + 4))();
    }
    if (*(int **)(psVar2 + -0x58) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x58) + 4))();
    }
    if (*(int **)(psVar2 + -100) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -100) + 4))();
    }
    if (*(int **)(psVar2 + -0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(psVar2 + -0x6c) + 4))();
    }
    string::~string(psVar2 + -0x78);
    psVar2 = psVar2 + -0x78;
  }
  return;
}


