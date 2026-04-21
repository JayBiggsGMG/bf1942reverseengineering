// Original: getFileInfo
// Cleaned: getFileInfo
// Address: 0x08430580


/* dice::ref2::io::ZipArchive::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

bool __thiscall
dice::ref2::io::ZipArchive::getFileInfo(ZipArchive *this,string *param_1,FileInfo *param_2)

{
  int iVar1;
  
  iVar1 = findEntry(this,param_1);
  if (iVar1 != 0) {
    std::string::assign((string *)param_2);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x18);
    param_2[4] = (FileInfo)0x0;
  }
  return iVar1 != 0;
}

