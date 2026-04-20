// Original: write
// Cleaned: write
// Address: 0x08421FB0


/* non-virtual thunk to dice::ref2::io::BufferedStream::write(void const*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::BufferedStream::write(BufferedStream *this,int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(this + -4,__fd,__buf,__n);
  return sVar1;
}

