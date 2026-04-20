/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<char,std::allocator<char>>::append_realloc
 * Entry: 0084fd28
 * Naming: semantic
 */


/* std::__vec_deleter<char, std::allocator<char> >::append_realloc(unsigned long,
   Metrowerks::int2type<3>) */

void * std::__vec_deleter<char,std::allocator<char>>::append_realloc
                 (__vec_deleter<char,std::allocator<char>> *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  
  uVar1 = grow_by(param_1,param_2);
  pvVar2 = operator_new(uVar1);
  if (pvVar2 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (*(void **)param_1 != (void *)0x0) {
    _memcpy(pvVar2,*(void **)param_1,*(size_t *)(param_1 + 4));
    operator_delete(*(void **)param_1);
  }
  pvVar3 = _memset((void *)((int)pvVar2 + *(int *)(param_1 + 4)),0,param_2);
  *(void **)param_1 = pvVar2;
  *(ulong *)(param_1 + 8) = uVar1;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
  return pvVar3;
}


