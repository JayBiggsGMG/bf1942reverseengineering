/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::reallocate_copy
 * Entry: 00837b20
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::reallocate_copy(unsigned long) */

void __thiscall
Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::reallocate_copy
          (__bitvec_deleter<std::allocator<__bool8>> *this,ulong param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = (param_1 - 1 >> 5) + 1;
  pvVar2 = operator_new(iVar1 * 4);
  if (pvVar2 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (*(void **)this != (void *)0x0) {
    _memmove(pvVar2,*(void **)this,((int)((*(int *)(this + 4) - 1U >> 3 & 0x1ffffffc) + 4) >> 2) * 4
            );
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar2;
  *(int *)(this + 8) = iVar1;
  return;
}


