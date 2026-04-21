// Original: read
// Cleaned: read
// Address: 0x0841EBF0


/* dice::ref2::io::read(dice::ref2::io::IStream*, std::string&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  int iVar2;
  size_t in_stack_fffffe9c;
  int local_150 [81];
  
  local_150[0] = 0;
  read(__fd,local_150,in_stack_fffffe9c);
  if (local_150[0] < 1) {
    sVar1 = std::string::replace((uint)__buf,0,*(char **)(*(uint *)__buf - 0xc),*(uint *)__buf);
  }
  else {
    std::string::resize((uint)__buf,(char)local_150[0]);
    iVar2 = *(int *)__buf;
    if (-1 < *(int *)(iVar2 + -4)) {
      std::string::_M_leak_hard();
      iVar2 = *(int *)__buf;
    }
    sVar1 = (**(code **)(*(int *)__fd + 0xc))(__fd,iVar2,local_150[0],__buf);
  }
  return sVar1;
}

