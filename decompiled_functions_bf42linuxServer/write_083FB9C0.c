// Original: write
// Cleaned: write
// Address: 0x083FB9C0


/* dice::ref2::io::File::write(unsigned short) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  int iVar1;
  undefined2 local_6;
  
  local_6 = (undefined2)__fd;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,&local_6,2);
  return (uint)(iVar1 == 2);
}

