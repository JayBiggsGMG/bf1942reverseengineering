/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::erase_one<unsigned_short>
 * Entry: 0088be9c
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<unsigned short, std::less<unsigned short>,
   std::allocator<unsigned short> >::erase_one<unsigned short>(unsigned short const&) */

ulong std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
      erase_one<unsigned_short>(ushort *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<unsigned_short>((ushort *)local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>
             *)(longlong)(int)param_1 + 4) & 0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>> *
          )(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


