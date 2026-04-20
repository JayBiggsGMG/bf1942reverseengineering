/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::suffix_insert_realloc
 * Entry: 007f1464
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::suffix_insert_realloc(unsigned
   long*, unsigned long*, unsigned long, unsigned long) */

longlong __thiscall
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::suffix_insert_realloc
          (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this,ulong *param_1,
          ulong *param_2,ulong param_3,ulong param_4)

{
  void *pvVar1;
  size_t sVar2;
  uint uVar3;
  ulonglong uVar4;
  
  pvVar1 = *(void **)this;
  uVar3 = (int)param_2 - (int)pvVar1;
  uVar4 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if (pvVar1 != (void *)0x0) {
    sVar2 = (size_t)((uVar4 & 0xffffffff) << 2);
    _memmove(param_1,pvVar1,sVar2);
    uVar3 = (*(int *)this + *(int *)(this + 4) * 4) - (int)param_2;
    _memmove((void *)((int)param_1 + param_3 * 4 + sVar2),param_2,
             (((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0)) * 4);
    operator_delete(*(void **)this);
  }
  *(ulong **)this = param_1;
  *(ulong *)(this + 8) = param_4;
  *(ulong *)(this + 4) = *(int *)(this + 4) + param_3;
  return (longlong)(int)param_1 + (uVar4 & 0x3fffffff) * 4;
}


