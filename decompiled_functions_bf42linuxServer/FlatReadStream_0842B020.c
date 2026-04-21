// Original: ~FlatReadStream
// Cleaned: FlatReadStream
// Address: 0x0842B020


/* dice::ref2::io::FlatReadStream::~FlatReadStream() */

void __thiscall dice::ref2::io::FlatReadStream::~FlatReadStream(FlatReadStream *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086f96e8;
  FlatArchive::decStreamCount(*(FlatArchive **)(this + 8));
  (**(code **)(**(int **)(this + 8) + 4))(*(int **)(this + 8));
  iVar3 = *(int *)(this + 0x10);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

