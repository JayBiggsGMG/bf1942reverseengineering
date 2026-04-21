/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::push_back
 * Entry: 0085ba80
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> >::push_back(dice::ref2::geom::CollisionVertex
   const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar3 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    puVar6 = (undefined4 *)(*param_1 + uVar2 * 0x10);
    uVar1 = *(undefined2 *)(param_2 + 3);
    *puVar6 = uVar3;
    puVar6[1] = uVar4;
    puVar6[2] = uVar5;
    *(undefined2 *)(puVar6 + 3) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


