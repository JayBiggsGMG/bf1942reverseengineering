/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
 * Entry: 0085c7c0
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::push_front(unsigned long const&) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong *param_1)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  
  if ((ulonglong)*(uint *)(this + 4) <
      ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
      0xffffffff)) {
    iVar4 = *(int *)(this + 8);
    if (iVar4 == 0) {
      iVar4 = *(int *)this;
    }
    *(int *)(this + 8) = iVar4 + -1;
    *(ulong *)(*(int *)(this + 0xc) + (iVar4 + -1) * 4) = *param_1;
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  else {
    iVar4 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
                      ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)this,
                       *(uint *)(this + 4) + 1);
    puVar5 = operator_new((iVar4 + 1) * 4);
    if (puVar5 == (ulong *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *puVar5 = *param_1;
    puVar1 = *(ulong **)(this + 0xc);
    if (puVar1 != (ulong *)0x0) {
      uVar2 = *(uint *)this;
      if (uVar2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(this + 8) + *(int *)(this + 4)) -
                ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar2) * uVar2;
      }
      puVar7 = puVar1 + *(int *)(this + 8);
      puVar8 = puVar5;
      while (puVar8 = puVar8 + 1, puVar7 != puVar1 + iVar3) {
        puVar6 = puVar7 + 1;
        *puVar8 = *puVar7;
        puVar7 = puVar6;
        if (puVar6 == puVar1 + uVar2) {
          puVar7 = puVar1;
        }
      }
      operator_delete(*(void **)(this + 0xc));
    }
    *(ulong **)(this + 0xc) = puVar5;
    *(int *)this = iVar4 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return;
}


