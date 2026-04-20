/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
 * Entry: 007e8bd0
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::push_back(unsigned long
   const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
               (int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    *(undefined4 *)(*param_1 + uVar1 * 4) = uVar2;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


