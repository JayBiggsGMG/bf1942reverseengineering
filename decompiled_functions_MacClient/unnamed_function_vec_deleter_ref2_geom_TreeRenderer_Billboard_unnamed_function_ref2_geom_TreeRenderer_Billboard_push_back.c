/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,std::allocator<dice::ref2::geom::TreeRenderer::Billboard>>::push_back
 * Entry: 00876078
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,
   std::allocator<dice::ref2::geom::TreeRenderer::Billboard>
   >::push_back(dice::ref2::geom::TreeRenderer::Billboard const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::TreeRenderer::Billboard,std::allocator<dice::ref2::geom::TreeRenderer::Billboard>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar3 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar1 = *(undefined1 *)(param_2 + 1);
    puVar4 = (undefined4 *)(*param_1 + uVar2 * 8);
    *puVar4 = uVar3;
    *(undefined1 *)(puVar4 + 1) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


