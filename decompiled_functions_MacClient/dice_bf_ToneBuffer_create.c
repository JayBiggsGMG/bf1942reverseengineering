/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::create
 * Entry: 003cd52c
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::create(dice::bf::ToneBufferDesc const&) */

undefined8 __thiscall dice::bf::ToneBuffer::create(ToneBuffer *this,ToneBufferDesc *param_1)

{
  ToneBuffer TVar1;
  ToneBuffer TVar2;
  undefined8 uVar3;
  TonePriorityList *this_00;
  undefined4 uVar4;
  uint local_20;
  uint local_1c [7];
  
  if (*(int *)(this + 0x20) == 0) {
    std::string::assign((string *)(this + 0xc),(string *)param_1);
    TVar1 = *(ToneBuffer *)(param_1 + 0xd);
    this[0x18] = *(ToneBuffer *)(param_1 + 0xc);
    TVar2 = *(ToneBuffer *)(param_1 + 0xe);
    this[0x19] = TVar1;
    this[0x1a] = TVar2;
    this_00 = operator_new(0x18);
    if (this_00 != (TonePriorityList *)0x0) {
      TonePriorityList::TonePriorityList(this_00);
    }
    *(TonePriorityList **)(this + 0x7c) = this_00;
    TonePriorityList::setSize(this_00,*(uint *)(this + 0x28));
    local_1c[0] = newTone(this);
    if (local_1c[0] == 0) {
      uVar3 = 0;
    }
    else {
      local_20 = (uint)local_20._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                ((longlong)(int)this + 0x1c,local_1c,local_20);
      std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
                ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 (this + 0x30),(ulong *)&DAT_009290c4);
      uVar4 = newTone(this);
      *(undefined4 *)(this + 4) = uVar4;
      uVar3 = 1;
      this[8] = (ToneBuffer)0x0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


