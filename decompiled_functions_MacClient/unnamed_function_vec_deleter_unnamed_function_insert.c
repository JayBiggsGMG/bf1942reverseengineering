/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
 * Entry: 007f135c
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::insert(unsigned long*,
   unsigned long const&, Metrowerks::int2type<3>) */

ulong * std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
                  (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *param_1,
                  ulong *param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    puVar3 = (ulong *)(*(int *)param_1 + *(uint *)(param_1 + 4) * 4);
    if ((param_2 <= param_3) && (param_3 < puVar3)) {
      param_3 = param_3 + 1;
    }
    uVar1 = (int)puVar3 - (int)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar1 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0) & 0x3fffffff;
    _memmove(puVar3 + (1 - uVar1),param_2,uVar1 * 4);
    *param_2 = *param_3;
  }
  else {
    uVar2 = grow_by(param_1,1);
    puVar3 = operator_new(uVar2 << 2);
    uVar1 = (int)param_2 - *(int *)param_1;
    puVar3[((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0)] = *param_3;
    param_2 = (ulong *)suffix_insert_realloc(param_1,puVar3,param_2,1,uVar2);
  }
  return param_2;
}


