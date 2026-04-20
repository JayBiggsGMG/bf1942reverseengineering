/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
 * Entry: 008e9c0c
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, float>, std::allocator<std::pair<float, float> >
   >::push_back(std::pair<float, float> const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
               (int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  uVar3 = param_1[1];
  if (uVar3 < (uint)param_1[2]) {
    uVar1 = *param_2;
    param_1[1] = uVar3 + 1;
    uVar2 = param_2[1];
    puVar4 = (undefined4 *)(*param_1 + uVar3 * 8);
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


