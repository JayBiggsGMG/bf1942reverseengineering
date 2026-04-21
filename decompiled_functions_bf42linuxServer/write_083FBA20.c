// Original: write
// Cleaned: write
// Address: 0x083FBA20


/* dice::ref2::io::File::write(unsigned char) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  int iVar1;
  undefined1 local_5;
  
  local_5 = (undefined1)__fd;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,&local_5,1);
  return (uint)(iVar1 == 1);
}

