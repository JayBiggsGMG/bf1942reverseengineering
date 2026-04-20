/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
 * Entry: 00851d0c
 * Naming: semantic
 */


/* void Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::do_assign<Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned
   long> >::generic_iterator<(__bool8)1> >(Metrowerks::__cdeque_deleter_common<unsigned long,
   std::allocator<unsigned long> >::generic_iterator<(__bool8)1>,
   Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned long>
   >::generic_iterator, std::forward_iterator_tag) */

void Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
     do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
               (__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *param_1,
               undefined4 *param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
               undefined4 *param_6,int param_7,undefined4 *param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puStack0000001c;
  undefined4 *puStack00000020;
  undefined4 uStack00000024;
  undefined4 *puStack00000028;
  undefined4 *puStack0000002c;
  int iStack00000030;
  undefined4 *puStack00000034;
  int in_stack_00000038;
  undefined4 *local_60;
  
  uVar1 = (int)param_6 - (int)param_2;
  uVar6 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  if (param_6 < param_8) {
    if (param_8 <= param_2) {
      uVar1 = in_stack_00000038 - param_7;
      uVar6 = uVar6 + (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
    }
  }
  else if (param_2 < param_8) {
    uVar1 = in_stack_00000038 - param_7;
    uVar6 = uVar6 - ((longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  puStack0000001c = param_2;
  puStack00000020 = param_3;
  puStack00000028 = param_5;
  puStack0000002c = param_6;
  if (((ulonglong)*(uint *)param_1 - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)param_1) << 0x20) >> 0x25)
      & 0xffffffff) < (uVar6 & 0xffffffff)) {
    uStack00000024 = param_4;
    iStack00000030 = param_7;
    puStack00000034 = param_8;
    iVar3 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
                      (param_1,(ulong)uVar6);
    if (*(void **)(param_1 + 0xc) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)param_1 = 0;
    }
    pvVar4 = operator_new((iVar3 + 1) * 4);
    if (pvVar4 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(param_1 + 0xc) = pvVar4;
    *(int *)param_1 = iVar3 + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  local_60 = puStack0000001c;
  while (local_60 != puStack0000002c) {
    puVar2 = local_60 + 1;
    *puVar5 = *local_60;
    local_60 = puVar2;
    if (puVar2 == puStack00000028) {
      local_60 = puStack00000020;
    }
    puVar5 = puVar5 + 1;
  }
  *(ulong *)(param_1 + 4) = (ulong)uVar6;
  return;
}


