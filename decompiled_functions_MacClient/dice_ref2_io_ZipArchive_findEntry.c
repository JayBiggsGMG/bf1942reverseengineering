/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::findEntry
 * Entry: 0028f360
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::findEntry(std::string const&) */

ZipArchive * __thiscall dice::ref2::io::ZipArchive::findEntry(ZipArchive *this,string *param_1)

{
  ZipArchive *pZVar1;
  char cVar2;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  fixPathDelimiters(asStack_20,'/');
  pZVar1 = *(ZipArchive **)(this + 0x34);
  while( true ) {
    if (pZVar1 == this + 0x30) {
      std::string::~string(asStack_20);
      return (ZipArchive *)0x0;
    }
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(pZVar1 + 8,asStack_20);
    if (cVar2 != '\0') break;
    pZVar1 = *(ZipArchive **)(pZVar1 + 4);
  }
  std::string::~string(asStack_20);
  return pZVar1 + 8;
}


