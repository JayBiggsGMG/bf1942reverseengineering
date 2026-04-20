/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::~__vec_deleter_helper
 * Entry: 0086eeb8
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
           *this)

{
  string *psVar1;
  string *psVar2;
  
  psVar1 = (string *)(*(int *)this + *(int *)(this + 0xc) * 0x40);
  psVar2 = psVar1 + *(int *)(this + 4) * 0x40;
  while (psVar1 < psVar2) {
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
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                    *)this);
  return;
}


