/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::init
 * Entry: 00851f2c
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::init(unsigned long, unsigned long const&) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::init
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong param_1,ulong *param_2)

{
  ulong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulong *puVar4;
  ulonglong uVar5;
  
  uVar2 = (ulonglong)(int)param_1;
  if (param_1 != 0) {
    uVar3 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size();
    if (uVar3 < param_1) {
      _fprintf((FILE *)&DAT_00950758,"cdeque::construction length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    puVar4 = operator_new((ulong)((uVar2 + 1 & 0xffffffff) << 2));
    if (puVar4 == (ulong *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(ulong **)(this + 0xc) = puVar4;
    uVar1 = *param_2;
    *(ulong *)this = param_1 + 1;
    *(ulong *)(this + 4) = param_1;
    if (param_1 != 0) {
      uVar5 = (ulonglong)(param_1 >> 3);
      if (uVar5 != 0) {
        do {
          *puVar4 = uVar1;
          puVar4[1] = uVar1;
          puVar4[2] = uVar1;
          puVar4[3] = uVar1;
          puVar4[4] = uVar1;
          puVar4[5] = uVar1;
          puVar4[6] = uVar1;
          puVar4[7] = uVar1;
          puVar4 = puVar4 + 8;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) {
          return;
        }
      }
      do {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  return;
}


