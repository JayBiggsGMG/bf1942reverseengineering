/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::push_back
 * Entry: 008934e8
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>,
   (__bool8)0>::push_back(dice::bf::PacketStatus const&) */

void __thiscall
std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
push_back(__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
          *this,PacketStatus *param_1)

{
  PacketStatus PVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  void *pvVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 uVar14;
  ulong local_6c [4];
  __deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
  *local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  void *local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  
  uVar2 = *(uint *)(this + 0x10);
  uVar10 = *(uint *)(this + 0x14);
  uVar13 = uVar2 + uVar10;
  if (*(int *)(this + 4) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(this + 4) + -1) * 0x14;
  }
  if (uVar13 == uVar7) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf12PacketStatusESaIS2_EE8max_sizeEvE2ms ==
        '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf12PacketStatusESaIS2_EE8max_sizeEvE2ms = '\x01'
      ;
      __deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::
      max_size()::ms = -0x24;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::
        max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_back length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      puVar9 = operator_new(500);
      if (puVar9 == (undefined4 *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      local_6c[0] = 0;
      local_58 = 0x14;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = (void *)0x0;
      local_5c = this;
      local_54 = puVar9;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::init
                ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 &local_50,*(int *)(this + 4) << 1,local_6c);
      if (*(int *)(this + 4) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,2);
        local_6c[1] = 0;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                  &local_50,local_6c + 1);
      }
      else if ((__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                *)&local_50 != this) {
        uVar2 = *(uint *)this;
        if (uVar2 == 0) {
          iVar8 = 0;
        }
        else {
          uVar10 = *(int *)(this + 8) + *(int *)(this + 4);
          iVar8 = uVar10 - (uVar10 / uVar2) * uVar2;
        }
        local_3c = *(uint *)(this + 0xc);
        local_30 = local_3c + iVar8 * 4;
        lVar12 = (ulonglong)local_3c + ((ulonglong)*(uint *)(this + 8) & 0x3fffffff) * 4;
        local_34 = local_3c + *(int *)this * 4;
        local_40 = (undefined4)lVar12;
        local_38 = local_40;
        local_2c = local_3c;
        local_28 = local_40;
        local_24 = local_34;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
                  (&local_50,lVar12,(ulonglong)local_3c,lVar12);
      }
      *(undefined4 **)
       ((int)local_44 +
       ((local_4c + local_48 + -1) -
       (int)((((ulonglong)local_4c + (ulonglong)local_48) - 1 & 0xffffffff) / (ulonglong)local_50) *
       local_50) * 4) = puVar9;
      local_6c[2] = 0;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,local_6c + 2);
      if (puVar9 != (undefined4 *)0x0) {
        uVar14 = *(undefined8 *)(param_1 + 4);
        *puVar9 = *(undefined4 *)param_1;
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined8 *)(puVar9 + 1) = uVar14;
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        puVar9[3] = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        puVar9[4] = uVar4;
        PVar1 = param_1[0x18];
        puVar9[5] = uVar3;
        *(PacketStatus *)(puVar9 + 6) = PVar1;
      }
      local_54 = (void *)0x0;
      Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::swap
                ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)&local_50,
                 this);
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      if (local_44 != (void *)0x0) {
        operator_delete(local_44);
      }
      if (local_54 == (void *)0x0) {
        return;
      }
      operator_delete(local_54);
      return;
    }
    uVar7 = *(uint *)(this + 8);
    uVar5 = *(uint *)(this + 4);
    uVar6 = *(uint *)this;
    iVar8 = *(int *)(this + 0xc);
    pvVar11 = operator_new(500);
    if (pvVar11 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(iVar8 + ((uVar5 + uVar7 + -1) -
                       (int)((((ulonglong)uVar5 + (ulonglong)uVar7) - 1 & 0xffffffff) /
                            (ulonglong)uVar6) * uVar6) * 4) = pvVar11;
    local_6c[3] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               local_6c + 3);
  }
  puVar9 = (undefined4 *)
           (*(int *)(*(int *)(this + 0xc) +
                    ((*(uint *)(this + 8) + uVar13 / 0x14) -
                    (int)(((ulonglong)*(uint *)(this + 8) +
                           ((ulonglong)uVar2 + (ulonglong)uVar10 & 0xffffffff) / 0x14 & 0xffffffff)
                         / (ulonglong)*(uint *)this) * *(uint *)this) * 4) + (uVar13 % 0x14) * 0x19)
  ;
  if (puVar9 != (undefined4 *)0x0) {
    uVar14 = *(undefined8 *)(param_1 + 4);
    *puVar9 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined8 *)(puVar9 + 1) = uVar14;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar9[3] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    puVar9[4] = uVar4;
    PVar1 = param_1[0x18];
    puVar9[5] = uVar3;
    *(PacketStatus *)(puVar9 + 6) = PVar1;
  }
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


