/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
 * Entry: 007f19a4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::push_back(dice::ref2::ClassRegInfo const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
     push_back(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar1 = (undefined4 *)(*param_1 + param_1[1] * 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      string::string((string *)(puVar1 + 1),(string *)(param_2 + 1));
      puVar1[4] = param_2[4];
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


