/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
 * Entry: 008dbd94
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Pos2, std::allocator<dice::ref2::Pos2>
   >::push_back(dice::ref2::Pos2 const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
               (int *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    *(undefined8 *)(*param_1 + uVar1 * 8) = uVar2;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


