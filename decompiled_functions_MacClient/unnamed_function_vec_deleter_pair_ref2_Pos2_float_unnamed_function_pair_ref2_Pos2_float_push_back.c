/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::push_back
 * Entry: 008e4230
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::push_back(std::pair<dice::ref2::Pos2, float> const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
     ::push_back(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar4 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar1 = *(undefined4 *)(param_2 + 1);
    puVar3 = (undefined8 *)(*param_1 + uVar2 * 0xc);
    *puVar3 = uVar4;
    *(undefined4 *)(puVar3 + 1) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


