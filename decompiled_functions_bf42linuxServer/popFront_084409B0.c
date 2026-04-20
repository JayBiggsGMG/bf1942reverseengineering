// Original: popFront
// Cleaned: popFront
// Address: 0x084409B0


/* dice::ref2::io::PacketQueue::popFront() */

bool __thiscall dice::ref2::io::PacketQueue::popFront(PacketQueue *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    *(undefined4 *)(*(int *)(this + 0xc) + *(int *)(this + 8) * 0x18) = 0;
    *(undefined4 *)(*(int *)(this + 0xc) + 8 + *(int *)(this + 8) * 0x18) = 0;
    *(uint *)(this + 8) = *(int *)(this + 8) + 1U & *(uint *)(this + 0x18);
    *(int *)this = *(int *)this + -1;
  }
  return 0 < iVar1;
}

