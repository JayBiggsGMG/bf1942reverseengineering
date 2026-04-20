/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>::push_back
 * Entry: 0082c9c4
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::push_back(std::pair<float, dice::ref2::world::IObject*> const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar1 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar3 = param_2[1];
    puVar4 = (undefined4 *)(uVar2 * 8 + *param_1);
    *puVar4 = uVar1;
    puVar4[1] = uVar3;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


