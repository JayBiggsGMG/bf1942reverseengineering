// Original: open
// Cleaned: open
// Address: 0x0842AA50


/* dice::ref2::io::FlatArchiveHandler::open(std::string const&, dice::ref2::io::IFileSystem*, bool)
    */

int __thiscall
dice::ref2::io::FlatArchiveHandler::open(FlatArchiveHandler *this,char *__file,int __oflag,...)

{
  FlatArchive *this_00;
  int iVar1;
  byte in_stack_00000010;
  
  this_00 = operator_new(0x50);
  FlatArchive::FlatArchive(this_00,this);
  iVar1 = FlatArchive::open(this_00,__file,__oflag,(uint)in_stack_00000010);
  if ((char)iVar1 == '\0') {
    if (this_00 != (FlatArchive *)0x0) {
      (**(code **)(*(int *)this_00 + 0x54))(this_00);
    }
    this_00 = (FlatArchive *)0x0;
  }
  return (int)this_00;
}

