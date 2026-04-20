// Original: read
// Cleaned: read
// Address: 0x084311E0


/* dice::ref2::io::ZipReadStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::ZipReadStream::read(ZipReadStream *this,int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  if (*(short *)(*(int *)(this + 0xc) + 10) == 0) {
    sVar1 = readUncompressed(this,(void *)__fd,(uint)__buf);
  }
  else if (*(short *)(*(int *)(this + 0xc) + 10) == 8) {
    sVar1 = readCompressed(this,(void *)__fd,(uint)__buf);
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}

