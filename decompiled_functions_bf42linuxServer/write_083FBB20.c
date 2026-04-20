// Original: write
// Cleaned: write
// Address: 0x083FBB20


/* dice::ref2::io::File::write(std::string const&) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)__fd + -0xc);
  *(undefined1 *)(iVar1 + *(int *)__fd) = std::string::_Rep::_S_terminal;
  iVar2 = (**(code **)(**(int **)this + 0x10))(*(int **)this,*(undefined4 *)__fd,iVar1);
  return (uint)(iVar2 == iVar1);
}

