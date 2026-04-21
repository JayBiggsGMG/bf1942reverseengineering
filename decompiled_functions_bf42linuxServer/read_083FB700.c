// Original: read
// Cleaned: read
// Address: 0x083FB700


/* dice::ref2::io::File::read(std::string&, char) */

ssize_t __thiscall dice::ref2::io::File::read(File *this,int __fd,void *__buf,size_t __nbytes)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  char *__dest;
  int iVar3;
  char local_101c [4108];
  
  for (iVar3 = 0;
      (iVar2 = (**(code **)(**(int **)this + 0xc))(*(int **)this,local_101c + iVar3,1,in_ECX),
      iVar2 == 1 && (local_101c[iVar3] != (char)__buf)); iVar3 = iVar3 + 1) {
    in_ECX = extraout_ECX;
  }
  local_101c[iVar3] = '\0';
  if (iVar3 == 0) {
    return 0;
  }
  __n = strlen(local_101c);
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar1 = false;
  __dest = *(char **)__fd;
  if (((0 < *(int *)(__dest + -4)) || (local_101c < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < local_101c)) {
    bVar1 = true;
  }
  if (bVar1) {
    std::string::_M_replace_safe<char_const*>
              ((string *)__fd,__dest,__dest + *(int *)(__dest + -0xc),local_101c,local_101c + __n);
    return 1;
  }
  if ((uint)((int)local_101c - (int)__dest) < __n) {
    if (local_101c == __dest) goto LAB_083fb7ab;
    memmove(__dest,local_101c,__n);
  }
  else {
    memcpy(__dest,local_101c,__n);
  }
  __dest = *(char **)__fd;
LAB_083fb7ab:
  *(size_t *)(__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)__fd) = std::string::_Rep::_S_terminal;
  return 1;
}

