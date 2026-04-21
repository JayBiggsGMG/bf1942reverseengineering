// Original: getName
// Cleaned: getName
// Address: 0x08431580


/* dice::ref2::io::ZipReadStream::getName() */

undefined4 * __thiscall dice::ref2::io::ZipReadStream::getName(ZipReadStream *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  if (getName()::name == '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    getName()::name = '\x01';
    getName()::name = &DAT_0871273c;
    atexit(::__tcf_1);
  }
  extractFileName((ref2 *)local_1c,*(string **)(this + 0xc));
  std::string::assign((string *)&getName()::name);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return &getName()::name;
}

