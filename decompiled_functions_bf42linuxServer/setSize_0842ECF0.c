// Original: setSize
// Cleaned: setSize
// Address: 0x0842ECF0


/* dice::ref2::io::MemStream::setSize(unsigned int) */

void __thiscall dice::ref2::io::MemStream::setSize(MemStream *this,uint param_1)

{
  if (*(uint *)(this + 0x14) < param_1) {
    setMaxSize(this,param_1);
  }
  *(uint *)(this + 0x10) = param_1;
  if (param_1 < *(uint *)(this + 0x18)) {
    *(uint *)(this + 0x18) = param_1;
  }
  return;
}

