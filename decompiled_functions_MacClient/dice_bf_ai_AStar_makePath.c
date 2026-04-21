/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::makePath
 * Entry: 0064a500
 * Naming: semantic
 */


/* dice::bf::ai::AStar::makePath(dice::bf::ai::IPathBuffer&) */

uint __thiscall dice::bf::ai::AStar::makePath(AStar *this,IPathBuffer *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulong local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> adStack_40 [16];
  uint local_30;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  
  std::deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::deque(adStack_40)
  ;
  for (local_50 = *(ulong *)(this + 0x58); uVar2 = local_1c, local_50 != 0;
      local_50 = *(ulong *)(local_50 + 0x2c)) {
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)adStack_40
               ,&local_50);
  }
  local_50 = 0;
  if (local_1c != 0) {
    while (local_1c != 0) {
      uVar4 = ((ulonglong)local_1c + (ulonglong)local_20) - 1;
      uVar3 = (ulonglong)local_28 + ((uVar4 << 0x20) >> 0x27);
      puVar1 = *(undefined4 **)
                (*(int *)(local_24 +
                         (int)((uVar3 - (longlong)(int)((uVar3 & 0xffffffff) / (ulonglong)local_30)
                                        * (longlong)(int)local_30 & 0xffffffff) << 2)) +
                ((uint)((uVar4 & 0xffffffff) << 2) & 0x1fc));
      local_44 = puVar1[2];
      local_48 = puVar1[3];
      local_4c = *puVar1;
      (*(code *)**(undefined4 **)param_1)(param_1,&local_4c);
      std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
                ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 adStack_40);
    }
  }
  restoreLists(this);
  std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)adStack_40);
  return uVar2;
}


