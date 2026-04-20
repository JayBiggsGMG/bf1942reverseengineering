// Original: setMaxSize
// Cleaned: setMaxSize
// Address: 0x0842ED40


/* dice::ref2::io::MemStream::setMaxSize(unsigned int) */

void __thiscall dice::ref2::io::MemStream::setMaxSize(MemStream *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = realloc(*(void **)(this + 0xc),param_1);
  *(uint *)(this + 0x14) = param_1;
  *(void **)(this + 0xc) = pvVar1;
  return;
}

