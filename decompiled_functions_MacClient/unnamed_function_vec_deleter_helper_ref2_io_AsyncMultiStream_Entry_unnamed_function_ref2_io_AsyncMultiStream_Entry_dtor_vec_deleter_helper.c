/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>::~__vec_deleter_helper
 * Entry: 0084cbdc
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
           *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(*(int *)this + *(int *)(this + 0xc) * 0x18);
  puVar2 = puVar1 + *(int *)(this + 4) * 6;
  while (puVar1 < puVar2) {
    puVar2 = puVar2 + -6;
    if ((int *)*puVar2 != (int *)0x0) {
      (**(code **)(*(int *)*puVar2 + 4))();
    }
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                    *)this);
  return;
}


