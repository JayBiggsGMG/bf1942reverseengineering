// Original: write
// Cleaned: write
// Address: 0x0841E950


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned char) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  undefined1 local_14d [329];
  
  local_14d[0] = SUB41(__buf,0);
  sVar1 = (**(code **)(*(int *)__fd + 0x10))(__fd,local_14d,1);
  return sVar1;
}

