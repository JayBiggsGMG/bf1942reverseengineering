// Original: write
// Cleaned: write
// Address: 0x0842C9C0


/* non-virtual thunk to dice::ref2::io::FlatWriteStream::write(void const*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::FlatWriteStream::write(FlatWriteStream *this,int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write((int)(this + -4),(void *)__fd,(size_t)__buf);
  return sVar1;
}

