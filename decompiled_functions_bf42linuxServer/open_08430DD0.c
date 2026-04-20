// Original: open
// Cleaned: open
// Address: 0x08430DD0


/* dice::ref2::io::ZipArchiveHandler::open(std::string const&, dice::ref2::io::IFileSystem*, bool)
    */

int dice::ref2::io::ZipArchiveHandler::open(char *__file,int __oflag,...)

{
  ZipArchive *this;
  int iVar1;
  undefined4 in_stack_0000000c;
  byte in_stack_00000010;
  
  this = operator_new(0x20);
  ZipArchive::ZipArchive(this,(ZipArchiveHandler *)__file);
  iVar1 = ZipArchive::open((char *)this,__oflag,in_stack_0000000c,(uint)in_stack_00000010);
  if ((char)iVar1 == '\0') {
    if (this != (ZipArchive *)0x0) {
      (**(code **)(*(int *)this + 0x40))(this);
    }
    this = (ZipArchive *)0x0;
  }
  return (int)this;
}

