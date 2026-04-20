/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::~TreeRenderer
 * Entry: 00333d8c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::~TreeRenderer() */

void __thiscall dice::ref2::geom::TreeRenderer::~TreeRenderer(TreeRenderer *this)

{
  *(undefined ***)this = &PTR_addRef_0092180c;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x40));
  std::
  __vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,std::allocator<dice::ref2::geom::TreeRenderer::Billboard>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,std::allocator<dice::ref2::geom::TreeRenderer::Billboard>>
                    *)(this + 0x34));
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 4))();
  }
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 4))();
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}


