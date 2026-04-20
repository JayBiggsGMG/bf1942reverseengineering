// Original: read
// Cleaned: read
// Address: 0x083FB3B0


/* dice::ref2::io::File::read(void*, unsigned int) */

ssize_t __thiscall dice::ref2::io::File::read(File *this,int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,__fd,__buf);
  return sVar1;
}

