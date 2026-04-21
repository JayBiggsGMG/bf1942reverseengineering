/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase_one<int>
 * Entry: 008ea1f0
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<int, std::less<int>, std::allocator<int> >::erase_one<int>(int
   const&) */

ulong std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase_one<int>(int *param_1)

{
  bool bVar1;
  uint local_20 [8];
  
  find<int>((int *)local_20);
  bVar1 = (ulonglong)local_20[0] !=
          ((ulonglong)
           ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(longlong)(int)param_1 + 4) &
          0xffffffff);
  if (bVar1) {
    erase((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(longlong)(int)param_1);
  }
  return (ulong)bVar1;
}


