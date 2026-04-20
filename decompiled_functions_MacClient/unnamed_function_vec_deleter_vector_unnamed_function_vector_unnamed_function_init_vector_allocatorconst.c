/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::init<std::vector<int,std::allocator<int>>const*>
 * Entry: 0084acbc
 * Naming: semantic
 */


/* void std::__vec_deleter<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::init<std::vector<int, std::allocator<int> > const*>(std::vector<int,
   std::allocator<int> > const*, std::vector<int, std::allocator<int> > const*,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
     ::init<std::vector<int,std::allocator<int>>const*>
               (__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint local_30;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar2 = (longlong)((int)uVar1 / 0xc + ((int)uVar1 >> 0x1f)) + (ulonglong)(uVar1 >> 0x1f);
  if (lVar2 != 0) {
    allocate(param_1,(ulong)lVar2);
    puVar3 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 3) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        local_30 = local_30 & 0xffffff;
        __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                  (puVar3,(ulonglong)*param_2,
                   (ulonglong)*param_2 + ((ulonglong)param_2[1] & 0x3fffffff) * 4,local_30);
      }
      puVar3 = puVar3 + 3;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


