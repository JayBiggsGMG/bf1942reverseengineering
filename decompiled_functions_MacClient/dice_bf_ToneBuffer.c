/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::ToneBuffer
 * Entry: 003cd1b0
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::ToneBuffer() */

void __thiscall dice::bf::ToneBuffer::ToneBuffer(ToneBuffer *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__ToneBuffer_009290d0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  std::deque<unsigned_int,std::allocator<unsigned_int>>::deque
            ((deque<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x30));
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(ToneBuffer **)(this + 0x60) = this + 0x5c;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(ToneBuffer **)(this + 0x6c) = this + 0x68;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x80));
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(ToneBuffer **)(this + 0x94) = this + 0x90;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = m_defaultMaxTones;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x28); uVar1 = uVar1 + 1) {
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)((longlong)(int)this + 0x70),0);
  }
  return;
}


