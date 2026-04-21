/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::getFileInfo
 * Entry: 0028ed3c
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

bool __thiscall
dice::ref2::io::ZipArchive::getFileInfo(ZipArchive *this,string *param_1,FileInfo *param_2)

{
  string *psVar1;
  
  psVar1 = (string *)findEntry(this,param_1);
  if (psVar1 != (string *)0x0) {
    std::string::assign((string *)param_2,psVar1);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(psVar1 + 0x20);
    param_2[0xc] = (FileInfo)0x0;
  }
  return psVar1 != (string *)0x0;
}


