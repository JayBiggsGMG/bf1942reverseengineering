/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::BufferedStream
 * Entry: 00284efc
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::BufferedStream() */

void __thiscall dice::ref2::io::BufferedStream::BufferedStream(BufferedStream *this)

{
  void *pvVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a7a8;
  *(undefined **)this = &DAT_0096a768;
  *(undefined **)(this + 4) = &DAT_0096a7a8;
  *(undefined ***)this = &PTR_addRef_0091a408;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a46c;
  *(undefined ***)(this + 8) = &PTR_addRef_0091a4a8;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  Buffer::Buffer((Buffer *)(this + 0x1c));
  Buffer::Buffer((Buffer *)(this + 0x2c));
  pvVar1 = operator_new__(*(ulong *)(this + 0x1c));
  *(void **)(this + 0x28) = pvVar1;
  pvVar1 = operator_new__(*(ulong *)(this + 0x2c));
  *(void **)(this + 0x38) = pvVar1;
  return;
}


