/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::setMaximumTones
 * Entry: 003ce5a4
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::setMaximumTones(unsigned int) */

void __thiscall dice::bf::ToneBuffer::setMaximumTones(ToneBuffer *this,uint param_1)

{
  uint uVar1;
  
  if (*(uint *)(this + 0x28) != param_1) {
    (**(code **)(*(int *)this + 0x20))();
    *(uint *)(this + 0x28) = param_1;
    if (param_1 == 0) {
      *(undefined4 *)(this + 0x28) = m_defaultMaxTones;
    }
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
              ((__bitvec_deleter<std::allocator<__bool8>> *)((longlong)(int)this + 0x70),
               *(undefined4 *)(this + 0x28),0);
    for (uVar1 = 0; uVar1 < *(uint *)(this + 0x28); uVar1 = uVar1 + 1) {
      Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
                ((__bitvec_deleter<std::allocator<__bool8>> *)((longlong)(int)this + 0x70),0);
    }
    TonePriorityList::setSize(*(TonePriorityList **)(this + 0x7c),*(uint *)(this + 0x28));
  }
  return;
}


