// Original: getString
// Cleaned: getString
// Address: 0x08182110


/* dice::bf::InfoBuffer::getString(unsigned int) const */

int __thiscall dice::bf::InfoBuffer::getString(InfoBuffer *this,uint param_1)

{
  return (param_1 % *(uint *)(this + 0xc)) * 4 + *(int *)this;
}

