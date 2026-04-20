/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>::__deque_deleter_common
 * Entry: 008515b0
 * Naming: semantic
 */


/* std::__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,
   std::allocator<dice::ref2::io::Win32FileSystem::FileRequest> >::__deque_deleter_common() */

void __thiscall
std::
__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
::__deque_deleter_common
          (__deque_deleter_common<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>>
           *this)

{
  Metrowerks::details::
  compressed_pair_imp<std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,Metrowerks::cdeque<dice::ref2::io::Win32FileSystem::FileRequest*,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest*>>,1>
  ::compressed_pair_imp
            ((compressed_pair_imp<std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,Metrowerks::cdeque<dice::ref2::io::Win32FileSystem::FileRequest*,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest*>>,1>
              *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


