/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::push_back
 * Entry: 008826b4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   >::push_back(dice::anim::CompoundStateInfo const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar1 = (undefined4 *)(*param_1 + param_1[1] * 0x10);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      string::string((string *)(puVar1 + 1),(string *)(param_2 + 1));
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


