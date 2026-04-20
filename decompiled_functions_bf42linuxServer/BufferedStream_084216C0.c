// Original: BufferedStream
// Cleaned: BufferedStream
// Address: 0x084216C0


/* dice::ref2::io::BufferedStream::BufferedStream() */

void __thiscall dice::ref2::io::BufferedStream::BufferedStream(BufferedStream *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_addRef_086f90e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f914c;
  *(undefined ***)(this + 8) = &PTR_addRef_086f9188;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  Buffer::Buffer((Buffer *)(this + 0x1c));
  Buffer::Buffer((Buffer *)(this + 0x2c));
  pvVar1 = operator_new__(*(uint *)(this + 0x1c));
  *(void **)(this + 0x28) = pvVar1;
  pvVar1 = operator_new__(*(uint *)(this + 0x2c));
  *(void **)(this + 0x38) = pvVar1;
  return;
}

