// Original: write
// Cleaned: write
// Address: 0x083FBA80


/* dice::ref2::io::File::write(float) */

ssize_t dice::ref2::io::File::write(int __fd,void *__buf,size_t __n)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)__fd + 0x10))(*(int **)__fd,&__buf,4);
  return (uint)(iVar1 == 4);
}

