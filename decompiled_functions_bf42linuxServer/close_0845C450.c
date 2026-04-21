// Original: close
// Cleaned: close
// Address: 0x0845C450


/* dice::ref2::io::UnixFileStream::close() */

int __thiscall dice::ref2::io::UnixFileStream::close(UnixFileStream *this,int __fd)

{
  int iVar1;
  
  if (*(int *)(this + 0x10) != 0) {
    ::close(*(int *)(this + 0x10));
  }
  iVar1 = std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::erase
                    (&fileDescriptors);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return iVar1;
}

