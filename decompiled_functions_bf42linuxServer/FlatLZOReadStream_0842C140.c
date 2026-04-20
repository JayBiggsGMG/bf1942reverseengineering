// Original: ~FlatLZOReadStream
// Cleaned: FlatLZOReadStream
// Address: 0x0842C140


/* dice::ref2::io::FlatLZOReadStream::~FlatLZOReadStream() */

void __thiscall dice::ref2::io::FlatLZOReadStream::~FlatLZOReadStream(FlatLZOReadStream *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086f9688;
  FlatArchive::decStreamCount(*(FlatArchive **)(this + 0x3c));
  (**(code **)(**(int **)(this + 0x3c) + 4))(*(int **)(this + 0x3c));
  iVar2 = *(int *)(this + 0x44);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::__simple_alloc<unsigned_char,std::__default_alloc_template<true,0>>::deallocate
            (*(uchar **)(this + 0x30),*(int *)(this + 0x38) - (int)*(uchar **)(this + 0x30));
  std::__simple_alloc<unsigned_char,std::__default_alloc_template<true,0>>::deallocate
            (*(uchar **)(this + 0x24),*(int *)(this + 0x2c) - (int)*(uchar **)(this + 0x24));
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x14),*(int *)(this + 0x1c) - (int)*(uint **)(this + 0x14) >> 2);
  for (iVar3 = *(int *)(this + 8); iVar3 != *(int *)(this + 0xc); iVar3 = iVar3 + 0xc) {
  }
  std::
  __simple_alloc<dice::ref2::io::FlatArchive::LZOBlockEntry,std::__default_alloc_template<true,0>>::
  deallocate(*(LZOBlockEntry **)(this + 8),
             (*(int *)(this + 0x10) - (int)*(LZOBlockEntry **)(this + 8) >> 2) * -0x55555555);
  operator_delete(this);
  return;
}

