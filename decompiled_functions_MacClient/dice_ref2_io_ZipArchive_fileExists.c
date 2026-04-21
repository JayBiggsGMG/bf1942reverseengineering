/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::fileExists
 * Entry: 0028e860
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::fileExists(std::string const&) */

ulonglong __thiscall dice::ref2::io::ZipArchive::fileExists(ZipArchive *this,string *param_1)

{
  ulonglong uVar1;
  
  uVar1 = findEntry(this,param_1);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


