/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<char,std::allocator<char>>::append_realloc
 * Entry: 00806ad8
 * Naming: semantic
 */


/* std::__vec_deleter<char, std::allocator<char> >::append_realloc(unsigned long, char const&,
   Metrowerks::int2type<3>) */

void std::__vec_deleter<char,std::allocator<char>>::append_realloc
               (__vec_deleter<char,std::allocator<char>> *param_1,ulong param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  void *pvVar3;
  
  uVar2 = grow_by(param_1,param_2);
  pvVar3 = operator_new(uVar2);
  if (pvVar3 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  sVar1 = *(size_t *)(param_1 + 4);
  _memmove(pvVar3,*(void **)param_1,sVar1);
  _memset((void *)((int)pvVar3 + sVar1),(uint)*param_3,param_2);
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(void **)param_1 = pvVar3;
  *(ulong *)(param_1 + 8) = uVar2;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
  return;
}


