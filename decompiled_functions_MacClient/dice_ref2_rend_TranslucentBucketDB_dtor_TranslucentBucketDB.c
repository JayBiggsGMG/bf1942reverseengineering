/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::~TranslucentBucketDB
 * Entry: 00222754
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::~TranslucentBucketDB() */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::~TranslucentBucketDB(TranslucentBucketDB *this)

{
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  if (*(void **)(this + 0x84) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x84));
  }
  ___cxa_vec_cleanup((longlong)(int)this + 0x5c,9,4,
                     SmartPtr<dice::ref2::rend::IVertexShader>::~SmartPtr);
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x48));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x3c));
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                    *)(this + 0x14));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


