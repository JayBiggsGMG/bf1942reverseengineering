/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::~AsyncMultiStream
 * Entry: 00284994
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::~AsyncMultiStream() */

void __thiscall dice::ref2::io::AsyncMultiStream::~AsyncMultiStream(AsyncMultiStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a3a0;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                    *)(this + 8));
  operator_delete(this);
  return;
}


