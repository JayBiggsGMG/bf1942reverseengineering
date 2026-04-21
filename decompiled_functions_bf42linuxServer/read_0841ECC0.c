// Original: read
// Cleaned: read
// Address: 0x0841ECC0


/* dice::ref2::io::read(dice::ref2::io::IStream*, std::wstring&) */

ssize_t dice::ref2::io::read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  int iVar2;
  size_t in_stack_fffffe9c;
  wchar_t local_150 [81];
  
  local_150[0] = L'\0';
  read(__fd,local_150,in_stack_fffffe9c);
  if (local_150[0] < L'\x01') {
    sVar1 = std::wstring::replace
                      ((uint)__buf,0,(wchar_t *)((*(int *)(*(uint *)__buf - 0xc) << 2) >> 2),
                       *(uint *)__buf);
  }
  else {
    std::wstring::resize((uint)__buf,local_150[0]);
    iVar2 = *(int *)__buf;
    if (-1 < *(int *)(iVar2 + -4)) {
      std::wstring::_M_leak_hard();
      iVar2 = *(int *)__buf;
    }
    sVar1 = (**(code **)(*(int *)__fd + 0xc))(__fd,iVar2,local_150[0] << 2,__buf);
  }
  return sVar1;
}

