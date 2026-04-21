/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::push_front
 * Entry: 008e4d70
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>,
   (__bool8)0>::push_front(dice::bf::ai::MapPos const&) */

void __thiscall
std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
push_front(__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
           *this,MapPos *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar7;
  ulonglong uVar6;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  void *local_6c;
  ulong local_68 [2];
  void *local_60;
  __deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0> *local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  
  uVar9 = (ulonglong)*(uint *)(this + 0x10);
  if (uVar9 == 0) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf2ai6MapPosESaIS3_EE8max_sizeEvE2ms == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf2ai6MapPosESaIS3_EE8max_sizeEvE2ms = '\x01';
      __deque_deleter_common<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::max_size()
      ::ms = -0x2e;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
        max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_front length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      if (*(uint *)(this + 4) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,2);
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::resize
                  ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
                   1);
      }
      local_6c = operator_new(0x1f8);
      if (local_6c == (void *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      local_68[0] = 0;
      local_58 = 0x2a;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = (void *)0x0;
      local_5c = this;
      local_54 = local_6c;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::init
                ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 &local_50,*(int *)(this + 4) << 1,local_68);
      if (*(int *)(this + 4) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,2);
        local_68[1] = 0;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                  &local_50,local_68 + 1);
      }
      else if ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                *)&local_50 != this) {
        uVar1 = *(uint *)this;
        if (uVar1 == 0) {
          iVar5 = 0;
        }
        else {
          uVar7 = *(int *)(this + 8) + *(int *)(this + 4);
          iVar5 = uVar7 - (uVar7 / uVar1) * uVar1;
        }
        local_3c = *(uint *)(this + 0xc);
        local_30 = local_3c + iVar5 * 4;
        lVar10 = (ulonglong)local_3c + ((ulonglong)*(uint *)(this + 8) & 0x3fffffff) * 4;
        local_34 = local_3c + *(int *)this * 4;
        local_40 = (undefined4)lVar10;
        local_38 = local_40;
        local_2c = local_3c;
        local_28 = local_40;
        local_24 = local_34;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
                  (&local_50,lVar10,(ulonglong)local_3c,lVar10);
      }
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 &local_50,(ulong *)&local_6c);
      if ((undefined4 *)((int)local_6c + 0x1ec) != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)((int)local_6c + 0x1ec) = *(undefined4 *)param_1;
        uVar3 = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)((int)local_6c + 0x1f0) = uVar2;
        *(undefined4 *)((int)local_6c + 500) = uVar3;
      }
      local_54 = (void *)0x0;
      Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::swap
                ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)&local_50,
                 this);
      *(undefined4 *)(this + 0x10) = 0x29;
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
    local_60 = operator_new(0x1f8);
    if (local_60 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               (ulong *)&local_60);
    if (*(int *)(this + 0x14) == 0) {
      *(undefined4 *)(this + 0x10) = 0x15;
      uVar9 = 0x15;
    }
    else {
      *(undefined4 *)(this + 0x10) = 0x2a;
      uVar9 = 0x2a;
    }
  }
  uVar9 = uVar9 - 1;
  uVar4 = (uVar9 & 0xffffffff) * 0x86186187 >> 0x20;
  uVar4 = (((uVar9 - uVar4 << 0x20) >> 0x21) + uVar4 << 0x20) >> 0x25;
  uVar6 = *(uint *)(this + 8) + uVar4;
  lVar10 = (ulonglong)
           *(uint *)(*(int *)(this + 0xc) +
                    (int)((uVar6 - (longlong)(int)((uVar6 & 0xffffffff) / (ulonglong)*(uint *)this)
                                   * (longlong)(int)*(uint *)this & 0xffffffff) << 2)) +
           (uVar9 + uVar4 * -0x2a) * 0xc;
  if (lVar10 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    puVar8 = (undefined4 *)lVar10;
    *puVar8 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 8);
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


