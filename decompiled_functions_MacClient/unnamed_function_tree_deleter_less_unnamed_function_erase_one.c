/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::erase_one<void_const*>
 * Entry: 00808f24
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void
   const*> >::erase_one<void const*>(void const* const&) */

ulong std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      erase_one<void_const*>(void **param_1)

{
  bool bVar1;
  void *local_20 [8];
  
  find<void_const*>(local_20);
  bVar1 = ZEXT48(local_20[0]) !=
          ((ulonglong)
           ((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
            (longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
          (longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


