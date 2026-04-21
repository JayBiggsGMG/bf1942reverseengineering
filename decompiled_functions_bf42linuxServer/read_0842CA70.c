// Original: read
// Cleaned: read
// Address: 0x0842CA70


/* non-virtual thunk to dice::ref2::io::FlatXORWriteStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::FlatXORWriteStream::read
          (FlatXORWriteStream *this,int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read((int)(this + -4),(void *)__fd,(size_t)__buf);
  return sVar1;
}

