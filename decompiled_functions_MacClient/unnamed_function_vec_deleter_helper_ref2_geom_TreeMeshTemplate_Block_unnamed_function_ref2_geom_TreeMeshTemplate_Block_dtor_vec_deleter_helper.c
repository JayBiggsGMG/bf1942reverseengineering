/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>::~__vec_deleter_helper
 * Entry: 008758f0
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x18;
  uVar2 = uVar1 + *(int *)(this + 4) * 0x18;
  while (uVar1 < uVar2) {
    if (*(int **)(uVar2 - 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 - 4) + 4))();
    }
    string::~string((string *)(uVar2 - 0x10));
    uVar2 = uVar2 - 0x18;
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
                    *)this);
  return;
}


