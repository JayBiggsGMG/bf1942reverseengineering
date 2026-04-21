// Original: read
// Cleaned: read
// Address: 0x08421FA0


/* non-virtual thunk to dice::ref2::io::BufferedStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::BufferedStream::read(BufferedStream *this,int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(this + -8,__fd,__buf,__nbytes);
  return sVar1;
}

