/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::~__vec_deleter_helper
 * Entry: 00866540
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
           *this)

{
  string *psVar1;
  string *psVar2;
  
  psVar1 = (string *)(*(int *)this + *(int *)(this + 0xc) * 0x78);
  psVar2 = psVar1 + *(int *)(this + 4) * 0x78;
  while (psVar1 < psVar2) {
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
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                    *)this);
  return;
}


