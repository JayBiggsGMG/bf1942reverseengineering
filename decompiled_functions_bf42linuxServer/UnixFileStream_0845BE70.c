// Original: ~UnixFileStream
// Cleaned: UnixFileStream
// Address: 0x0845BE70


/* dice::ref2::io::UnixFileStream::~UnixFileStream() */

void __thiscall dice::ref2::io::UnixFileStream::~UnixFileStream(UnixFileStream *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_stack_ffffffd8;
  
  *(undefined ***)this = &PTR_addRef_086fb7e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086fb83c;
  close(this,in_stack_ffffffd8);
  (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc));
  iVar3 = *(int *)(this + 0x14);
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

