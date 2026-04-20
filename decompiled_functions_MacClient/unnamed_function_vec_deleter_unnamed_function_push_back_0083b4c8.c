/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
 * Entry: 0083b4c8
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::push_back(unsigned short
   const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
               (int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar1 = *param_2;
    param_1[1] = uVar2 + 1;
    *(undefined2 *)(*param_1 + uVar2 * 2) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


