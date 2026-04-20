/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::push_back
 * Entry: 00833dc8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject>
   >::push_back(dice::ref2::world::NodeObject const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar2 = (undefined4 *)(*param_1 + param_1[1] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


