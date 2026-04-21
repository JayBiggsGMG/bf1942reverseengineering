/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init
 * Entry: 00806900
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::init(unsigned long, unsigned
   long const&, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init
               (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *param_1,
               ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  
  if (param_2 != 0) {
    allocate(param_1,(ulong)param_2);
    *(ulong *)(param_1 + 4) = (ulong)param_2;
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)param_1;
    if ((param_2 & 0xffffffff) != 0) {
      uVar3 = (param_2 << 0x20) >> 0x23;
      if (uVar3 != 0) {
        do {
          *puVar2 = uVar1;
          puVar2[1] = uVar1;
          puVar2[2] = uVar1;
          puVar2[3] = uVar1;
          puVar2[4] = uVar1;
          puVar2[5] = uVar1;
          puVar2[6] = uVar1;
          puVar2[7] = uVar1;
          puVar2 = puVar2 + 8;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        param_2 = param_2 & 7;
        if (param_2 == 0) {
          return;
        }
      }
      do {
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
  }
  return;
}


