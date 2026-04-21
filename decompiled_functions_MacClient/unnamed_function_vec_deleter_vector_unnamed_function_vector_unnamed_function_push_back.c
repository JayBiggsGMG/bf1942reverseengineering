/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::push_back
 * Entry: 0084a508
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::push_back(std::vector<int, std::allocator<int> > const&,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
     ::push_back(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_20;
  uint local_1c;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = 0;
      uVar2 = *param_2;
      puVar3[1] = 0;
      puVar3[2] = 0;
      local_1c = (uint)local_1c._1_3_;
      __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                (puVar3,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,
                 local_1c);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


