// Original: read
// Cleaned: read
// Address: 0x0841EE90


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::LocalBoundingBox&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  (**(code **)(*(int *)__fd + 0xc))(__fd,__buf,0x18);
  sVar1 = LocalBoundingBox::calcRadius(__buf);
  return sVar1;
}

