/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>::append_realloc
 * Entry: 00865100
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider> > >::append_realloc(unsigned long,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, dice::ref2::geom::IID_IVectorCollider>
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
     ::append_realloc(__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
                      *param_1,ulong param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *local_a0 [16];
  void *local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 **local_3c;
  undefined1 **local_24;
  
  local_a0[0] = (undefined1 *)register0x0000000c;
  iVar5 = grow_by(param_1,param_2);
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = operator_new(iVar5 << 2);
  local_54 = *(int *)(param_1 + 4);
  piVar6 = (int *)((int)local_60 + local_54 * 4);
  local_58 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (piVar6 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *piVar6 = (int)puVar1;
      local_3c = local_a0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    piVar6 = piVar6 + 1;
    local_5c = local_5c + 1;
  }
  piVar6 = *(int **)param_1;
  piVar7 = piVar6 + *(int *)(param_1 + 4);
  piVar8 = (int *)((int)local_60 + *(int *)(param_1 + 4) * 4);
  while( true ) {
    if (piVar7 <= piVar6) break;
    piVar8 = piVar8 + -1;
    piVar7 = piVar7 + -1;
    if (piVar8 != (int *)0x0) {
      puVar1 = (undefined4 *)*piVar7;
      *piVar8 = (int)puVar1;
      local_24 = local_a0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    local_54 = local_54 + -1;
    local_5c = local_5c + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_58;
  uVar3 = *(undefined4 *)param_1;
  *(void **)param_1 = local_60;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_5c;
  local_60 = (void *)uVar3;
  local_5c = uVar4;
  local_58 = uVar2;
  __vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
              *)&local_60);
  return;
}


