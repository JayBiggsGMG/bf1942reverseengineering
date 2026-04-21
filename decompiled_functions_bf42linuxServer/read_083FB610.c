// Original: read
// Cleaned: read
// Address: 0x083FB610


/* dice::ref2::io::File::read(unsigned char&) */

ssize_t __thiscall dice::ref2::io::File::read(File *this,int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,__fd,1);
  return (uint)(iVar1 == 1);
}

