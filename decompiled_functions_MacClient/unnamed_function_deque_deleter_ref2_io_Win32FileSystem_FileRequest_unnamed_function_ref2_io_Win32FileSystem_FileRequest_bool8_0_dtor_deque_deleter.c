/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>::~__deque_deleter
 * Entry: 00851a28
 * Naming: semantic
 */


/* std::__deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,
   std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>, (__bool8)0>::~__deque_deleter() */

void __thiscall
std::
__deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
::~__deque_deleter(__deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
                   *this)

{
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  __deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
  ::make_iterator((ulong)auStack_28);
  __deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
  ::make_iterator((ulong)auStack_40);
  __ZNSt15__deque_deleterIN4dice4ref22io15Win32FileSystem11FileRequestESaIS4_ELu7__bool80EE7destroyENSt22__deque_deleter_commonIS4_SaIS4_EE16generic_iteratorILu7__bool80EEESK_
            (this,auStack_40,auStack_28);
  __deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
  ::~__deque_deleter_common
            ((__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
              *)this);
  return;
}


