// Original: write
// Cleaned: write
// Address: 0x0841EA10


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned long long) */

ssize_t __thiscall dice::ref2::io::write(io *this,int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  int local_154;
  void *local_150;
  
  local_154 = __fd;
  local_150 = __buf;
  sVar1 = (**(code **)(*(int *)this + 0x10))(this,&local_154,8);
  return sVar1;
}

