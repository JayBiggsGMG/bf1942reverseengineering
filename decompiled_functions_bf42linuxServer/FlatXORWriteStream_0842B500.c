// Original: ~FlatXORWriteStream
// Cleaned: FlatXORWriteStream
// Address: 0x0842B500


/* dice::ref2::io::FlatXORWriteStream::~FlatXORWriteStream() */

void __thiscall dice::ref2::io::FlatXORWriteStream::~FlatXORWriteStream(FlatXORWriteStream *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x28);
  *(undefined ***)this = &PTR_addRef_086f95c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9630;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  MemStream::~MemStream((MemStream *)this);
  operator_delete(this);
  return;
}

