// Original: read
// Cleaned: read
// Address: 0x0845E1A0


/* non-virtual thunk to dice::ref2::io::UnixFileStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::UnixFileStream::read(UnixFileStream *this,int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(this + -4,__fd,__buf,__nbytes);
  return sVar1;
}

