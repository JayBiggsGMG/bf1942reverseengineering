// Original: write
// Cleaned: write
// Address: 0x083FBB60


/* dice::ref2::io::File::write(std::wstring const&) */

ssize_t __thiscall dice::ref2::io::File::write(File *this,int __fd,void *__buf,size_t __n)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)__fd + -0xc) * 4;
  *(undefined4 *)(iVar2 + *(int *)__fd) = std::wstring::_Rep::_S_terminal;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,*(undefined4 *)__fd,iVar2);
  return (uint)(iVar1 == iVar2);
}

