// Original: write
// Cleaned: write
// Address: 0x0841EE70


/* dice::ref2::io::write(dice::ref2::io::IStream*, dice::ref2::LocalBoundingBox const&) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (**(code **)(*(int *)__fd + 0x10))(__fd,__buf,0x18);
  return sVar1;
}

