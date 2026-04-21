// Original: ~FlatWriteStream
// Cleaned: FlatWriteStream
// Address: 0x0842AC90


/* dice::ref2::io::FlatWriteStream::~FlatWriteStream() */

void __thiscall dice::ref2::io::FlatWriteStream::~FlatWriteStream(FlatWriteStream *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(this + 0x18);
  *(undefined ***)this = &PTR_addRef_086f9748;
  *(undefined ***)(this + 4) = &PTR_addRef_086f979c;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x14);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar3 = *(int *)(this + 0x10);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

