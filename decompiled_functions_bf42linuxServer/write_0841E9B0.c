// Original: write
// Cleaned: write
// Address: 0x0841E9B0


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned int) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (**(code **)(*(int *)__fd + 0x10))(__fd,&__buf,4);
  return sVar1;
}

