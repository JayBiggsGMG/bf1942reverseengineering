// Original: fixPath
// Cleaned: fixPath
// Address: 0x0845DF70


/* dice::ref2::io::UnixFileSystem::fixPath(std::string const&) */

UnixFileSystem * __thiscall
dice::ref2::io::UnixFileSystem::fixPath(UnixFileSystem *this,string *param_1)

{
  int iVar1;
  int iVar2;
  
  fixFileName(this,param_1);
  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + -0xc);
  if (-1 < *(int *)(iVar2 + -4)) {
    std::string::_M_leak_hard();
    iVar2 = *(int *)this;
  }
  if (*(char *)(iVar1 + -1 + iVar2) != '/') {
    strlen("/");
    std::string::append((char *)this,0x866d678);
  }
  return this;
}

