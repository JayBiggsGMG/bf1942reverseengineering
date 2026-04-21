/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>::erase_at_end
 * Entry: 00864060
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   dice::ref2::geom::IID_ICollisionMesh> > >::erase_at_end(unsigned long, Metrowerks::int2type<0>)
    */

void std::
     __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  puVar2 = (undefined4 *)(*param_1 + iVar1 * 4);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar2 = puVar2 + -1;
    if ((int *)*puVar2 != (int *)0x0) {
      (**(code **)(*(int *)*puVar2 + 4))();
    }
  }
  return;
}


