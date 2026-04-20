// Original: read
// Cleaned: read
// Address: 0x083FB820


/* dice::ref2::io::File::read(std::wstring&, wchar_t) */

ssize_t __thiscall dice::ref2::io::File::read(File *this,int __fd,void *__buf,size_t __nbytes)

{
  bool bVar1;
  int iVar2;
  wchar_t __n;
  wchar_t wVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t local_401c [4099];
  
  pwVar4 = local_401c;
  for (iVar5 = 0;
      (iVar2 = (**(code **)(**(int **)this + 0xc))(*(int **)this,pwVar4,4,this), iVar2 == 4 &&
      ((void *)local_401c[iVar5] != __buf)); iVar5 = iVar5 + 1) {
    pwVar4 = pwVar4 + 1;
  }
  local_401c[iVar5] = L'\0';
  if (iVar5 == 0) {
    return 0;
  }
  __n = wcslen(local_401c);
  if ((uint)std::wstring::_Rep::_S_max_size < (uint)__n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar1 = false;
  pwVar4 = *(wchar_t **)__fd;
  if (((L'\0' < pwVar4[-1]) || (local_401c < pwVar4)) || (pwVar4 + pwVar4[-3] < local_401c)) {
    bVar1 = true;
  }
  if (bVar1) {
    std::wstring::_M_replace_safe<wchar_t_const*>
              ((wstring *)__fd,pwVar4,pwVar4 + pwVar4[-3],local_401c,local_401c + __n);
    return 1;
  }
  wVar3 = (int)local_401c - (int)pwVar4 >> 2;
  if ((uint)wVar3 < (uint)__n) {
    if (wVar3 == L'\0') goto LAB_083fb8d0;
    wmemmove(pwVar4,local_401c,__n);
  }
  else {
    wmemcpy(pwVar4,local_401c,__n);
  }
  pwVar4 = *(wchar_t **)__fd;
LAB_083fb8d0:
  pwVar4[-3] = __n;
  *(undefined4 *)(*(int *)__fd + __n * 4) = std::wstring::_Rep::_S_terminal;
  return 1;
}

