/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchiveHandler::open
 * Entry: 0028a174
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchiveHandler::open(std::string const&, dice::ref2::io::IFileSystem*,
   __bool8) */

FlatArchive * __thiscall
dice::ref2::io::FlatArchiveHandler::open
          (FlatArchiveHandler *this,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  FlatArchive *this_00;
  char cVar1;
  
  this_00 = operator_new(0x60);
  if (this_00 != (FlatArchive *)0x0) {
    FlatArchive::FlatArchive(this_00,this);
  }
  cVar1 = FlatArchive::open(this_00,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    if (this_00 != (FlatArchive *)0x0) {
      (**(code **)(*(int *)this_00 + 0x54))(this_00);
    }
    this_00 = (FlatArchive *)0x0;
  }
  return this_00;
}


