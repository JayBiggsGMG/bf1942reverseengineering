// Original: getFront
// Cleaned: getFront
// Address: 0x08440A00


/* dice::ref2::io::PacketQueue::getFront() */

int __thiscall dice::ref2::io::PacketQueue::getFront(PacketQueue *this)

{
  int iVar1;
  
  if (*(int *)this < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0xc) + *(int *)(this + 8) * 0x18;
  }
  return iVar1;
}

