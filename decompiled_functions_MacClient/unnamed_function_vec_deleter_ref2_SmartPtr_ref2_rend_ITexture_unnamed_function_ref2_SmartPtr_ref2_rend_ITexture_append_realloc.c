/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>::append_realloc
 * Entry: 0087c4b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture> > >::append_realloc(unsigned
   long, dice::ref2::SmartPtr<dice::ref2::rend::ITexture> const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
     ::append_realloc(__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
                      *param_1,ulong param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar5 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar6 = operator_new(iVar5 << 2);
  if (pvVar6 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar1 = (undefined4 *)*param_3;
  local_24 = *(int *)(param_1 + 4);
  piVar7 = (int *)((int)pvVar6 + local_24 * 4);
  local_30 = pvVar6;
  local_28 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if ((piVar7 != (int *)0x0) && (*piVar7 = (int)puVar1, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(puVar1);
    }
    piVar7 = piVar7 + 1;
    local_2c = local_2c + 1;
  }
  piVar7 = *(int **)param_1;
  piVar9 = piVar7 + *(int *)(param_1 + 4);
  piVar8 = (int *)((int)local_30 + *(int *)(param_1 + 4) * 4);
  while( true ) {
    if (piVar9 <= piVar7) break;
    piVar8 = piVar8 + -1;
    piVar9 = piVar9 + -1;
    if (piVar8 != (int *)0x0) {
      puVar1 = (undefined4 *)*piVar9;
      *piVar8 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    local_24 = local_24 + -1;
    local_2c = local_2c + 1;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar3 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_2c;
  local_30 = (void *)uVar3;
  local_2c = uVar4;
  local_28 = uVar2;
  __vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
              *)&local_30);
  return;
}


