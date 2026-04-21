/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
 * Entry: 007e955c
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::push_back(unsigned long const&) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  uVar1 = *(uint *)(this + 4);
  if ((ulonglong)uVar1 <
      ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
      0xffffffff)) {
    uVar2 = *param_1;
    *(uint *)(this + 4) = uVar1 + 1;
    uVar6 = (ulonglong)*(uint *)(this + 8) + (ulonglong)uVar1;
    *(ulong *)(*(int *)(this + 0xc) +
              (int)((uVar6 - (longlong)(int)((uVar6 & 0xffffffff) / (ulonglong)*(uint *)this) *
                             (longlong)(int)*(uint *)this & 0xffffffff) << 2)) = uVar2;
  }
  else {
    iVar7 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
                      ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)this,
                       uVar1 + 1);
    puVar8 = operator_new((iVar7 + 1) * 4);
    uVar1 = *(uint *)this;
    puVar3 = *(ulong **)(this + 0xc);
    puVar11 = puVar3 + *(int *)(this + 8);
    if (uVar1 == 0) {
      iVar4 = 0;
    }
    else {
      uVar5 = *(int *)(this + 8) + *(int *)(this + 4);
      iVar4 = uVar5 - (uVar5 / uVar1) * uVar1;
    }
    puVar9 = puVar8;
    while (puVar11 != puVar3 + iVar4) {
      puVar10 = puVar11 + 1;
      *puVar9 = *puVar11;
      puVar11 = puVar10;
      if (puVar10 == puVar3 + uVar1) {
        puVar11 = puVar3;
      }
      puVar9 = puVar9 + 1;
    }
    *puVar9 = *param_1;
    if (*(void **)(this + 0xc) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xc));
    }
    *(ulong **)(this + 0xc) = puVar8;
    *(int *)this = iVar7 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return;
}


