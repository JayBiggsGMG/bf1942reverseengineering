// Original: fileExists
// Cleaned: fileExists
// Address: 0x0842FFC0


/* dice::ref2::io::ZipArchive::fileExists(std::string const&) */

bool __thiscall dice::ref2::io::ZipArchive::fileExists(ZipArchive *this,string *param_1)

{
  int iVar1;
  
  iVar1 = findEntry(this,param_1);
  return iVar1 != 0;
}

