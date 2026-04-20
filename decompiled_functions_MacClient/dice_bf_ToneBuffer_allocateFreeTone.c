/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::allocateFreeTone
 * Entry: 003cd9f8
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::allocateFreeTone(float) */

bool __thiscall dice::bf::ToneBuffer::allocateFreeTone(ToneBuffer *this,float param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  
  dVar4 = (double)param_1;
  iVar1 = *(int *)(this + 0x54);
  if (iVar1 != 0) {
    uVar3 = (*(int *)(this + 0x54) + *(int *)(this + 0x50)) - 1;
    uVar2 = uVar3 >> 7;
    uVar2 = *(uint *)(*(int *)(*(int *)(this + 0x4c) +
                              ((*(uint *)(this + 0x48) + uVar2) -
                              (int)(((ulonglong)*(uint *)(this + 0x48) + (ulonglong)uVar2 &
                                    0xffffffff) / (ulonglong)*(uint *)(this + 0x40)) *
                              *(uint *)(this + 0x40)) * 4) + (uVar3 * 4 & 0x1fc));
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x30));
    playCachedTone(this,uVar2,(float)dVar4);
  }
  return iVar1 != 0;
}


