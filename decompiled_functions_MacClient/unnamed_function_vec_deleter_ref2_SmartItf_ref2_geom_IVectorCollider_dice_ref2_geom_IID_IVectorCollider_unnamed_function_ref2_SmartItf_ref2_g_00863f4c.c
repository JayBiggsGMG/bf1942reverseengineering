/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>::append
 * Entry: 00863f4c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider> > >::append(unsigned long,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, dice::ref2::geom::IID_IVectorCollider>
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
     ::append(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *local_80 [16];
  uint local_40;
  undefined1 **local_24;
  
  local_80[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    local_40 = (uint)local_40._1_3_;
    append_realloc();
  }
  else {
    piVar2 = (int *)(*param_1 + param_1[1] * 4);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (piVar2 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_3;
        *piVar2 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          local_24 = local_80;
          (**(code **)*puVar1)();
        }
      }
      piVar2 = piVar2 + 1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


