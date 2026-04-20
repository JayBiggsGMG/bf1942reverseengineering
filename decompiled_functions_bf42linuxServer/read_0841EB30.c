// Original: read
// Cleaned: read
// Address: 0x0841EB30


/* dice::ref2::io::read(dice::ref2::io::IStream*, unsigned short&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = (**(code **)(*(int *)__fd + 0xc))(__fd,__buf,2);
  return sVar1;
}

