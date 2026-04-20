// Original: read
// Cleaned: read
// Address: 0x083FB6A0


/* dice::ref2::io::File::read(double&) */

ssize_t __thiscall dice::ref2::io::File::read(File *this,int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,__fd,8);
  return (uint)(iVar1 == 8);
}

