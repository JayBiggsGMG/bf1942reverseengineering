// Original: write
// Cleaned: write
// Address: 0x0841EBB0


/* dice::ref2::io::write(dice::ref2::io::IStream*, std::string const&) */

ssize_t dice::ref2::io::write(int __fd,void *__buf,size_t __n)

{
  void *__buf_00;
  ssize_t sVar1;
  size_t in_stack_fffffe9c;
  
  __buf_00 = *(void **)(*(int *)__buf + -0xc);
  write(__fd,__buf_00,in_stack_fffffe9c);
  sVar1 = (**(code **)(*(int *)__fd + 0x10))(__fd,*(undefined4 *)__buf,__buf_00);
  return sVar1;
}

