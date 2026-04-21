/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchiveHandler::open
 * Entry: 0028f3ec
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchiveHandler::open(std::string const&, dice::ref2::io::IFileSystem*,
   __bool8) */

ZipArchive * __thiscall
dice::ref2::io::ZipArchiveHandler::open
          (ZipArchiveHandler *this,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  ZipArchive *this_00;
  char cVar1;
  
  this_00 = operator_new(0x38);
  if (this_00 != (ZipArchive *)0x0) {
    ZipArchive::ZipArchive(this_00,this);
  }
  cVar1 = ZipArchive::open(this_00,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    if (this_00 != (ZipArchive *)0x0) {
      (**(code **)(*(int *)this_00 + 0x40))(this_00);
    }
    this_00 = (ZipArchive *)0x0;
  }
  return this_00;
}


