// Original: read
// Cleaned: read
// Address: 0x0842EB30


/* dice::ref2::io::MemStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::MemStream::read(MemStream *this,int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x18);
  if (*(uint *)(this + 0x10) < (uint)((int)__buf + iVar1)) {
    __buf = (void *)(*(uint *)(this + 0x10) - iVar1);
  }
  memcpy((void *)__fd,(void *)(iVar1 + *(int *)(this + 0xc)),(size_t)__buf);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + (int)__buf;
  return (ssize_t)__buf;
}

