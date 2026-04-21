// Original: open
// Cleaned: open
// Address: 0x083FB2F0


/* dice::ref2::io::File::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int __thiscall dice::ref2::io::File::open(File *this,char *__file,int __oflag,...)

{
  int *piVar1;
  int iVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_ffffffe8;
  
  close(this,in_stack_ffffffe8);
  iVar2 = (**(code **)(*fileManager + 0xc))
                    (fileManager,__file,__oflag,in_stack_00000010,in_stack_00000014);
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)this = 0;
  }
  *(int *)this = iVar2;
  return (uint)(iVar2 != 0);
}

