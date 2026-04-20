// Original: write
// Cleaned: write
// Address: 0x0841E980


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned short) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  undefined2 local_14e [165];
  
  local_14e[0] = SUB42(__buf,0);
  sVar1 = (**(code **)(*(int *)__fd + 0x10))(__fd,local_14e,2);
  return sVar1;
}

