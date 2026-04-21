// Original: getFront
// Cleaned: getFront
// Address: 0x084402A0


/* dice::ref2::io::PacketBuffer::getFront() */

int __thiscall dice::ref2::io::PacketBuffer::getFront(PacketBuffer *this)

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

