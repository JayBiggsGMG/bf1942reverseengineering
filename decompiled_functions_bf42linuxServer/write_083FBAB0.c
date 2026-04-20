// Original: write
// Cleaned: write
// Address: 0x083FBAB0


/* dice::ref2::io::File::write(double) */

ssize_t dice::ref2::io::File::write(int __fd,void *__buf,size_t __n)

{
  int iVar1;
  void *local_c;
  size_t local_8;
  
  local_c = __buf;
  local_8 = __n;
  iVar1 = (**(code **)(**(int **)__fd + 0x10))(*(int **)__fd,&local_c,8);
  return (uint)(iVar1 == 8);
}

