// Original: UnixCloseFileHandlesHack
// Cleaned: UnixCloseFileHandlesHack
// Address: 0x080CE2A0


/* dice::bf::UnixCloseFileHandlesHack() */

void dice::bf::UnixCloseFileHandlesHack(void)

{
  int iVar1;
  int local_160 [85];
  
  iVar1 = ref2::io::UnixFileStream::fileDescriptors;
  local_160[0] = *(int *)(ref2::io::UnixFileStream::fileDescriptors + 8);
  while (local_160[0] != iVar1) {
    ::close(*(int *)(local_160[0] + 0x10));
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_160);
  }
  return;
}

