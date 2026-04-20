/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>::append_realloc
 * Entry: 00833aa8
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::append_realloc(unsigned long, Metrowerks::int2type<3>) */

void * std::
       __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
       ::append_realloc(__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                        *param_1,ulong param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  iVar1 = grow_by(param_1,param_2);
  pvVar2 = operator_new(iVar1 << 3);
  if (pvVar2 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (*(void **)param_1 != (void *)0x0) {
    _memcpy(pvVar2,*(void **)param_1,*(int *)(param_1 + 4) << 3);
    operator_delete(*(void **)param_1);
  }
  pvVar3 = _memset((void *)((int)pvVar2 + *(int *)(param_1 + 4) * 8),0,param_2 << 3);
  *(void **)param_1 = pvVar2;
  *(int *)(param_1 + 8) = iVar1;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
  return pvVar3;
}


