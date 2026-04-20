// Original: write
// Cleaned: write
// Address: 0x083FB3D0


/* dice::ref2::io::File::write(void const*, unsigned int) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,__fd,__buf);
  return sVar1;
}

