/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getFullFileName
 * Entry: 0028935c
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getFullFileName(std::string&) */

undefined8 __thiscall
dice::ref2::io::FlatArchive::getFullFileName(FlatArchive *this,string *param_1)

{
  std::string::assign(param_1,(string *)(this + 0x14));
  return 1;
}


