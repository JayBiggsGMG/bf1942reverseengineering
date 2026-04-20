/*
 * Program: Battlefield 1942
 * Function: dice::ref2::extractFilePath
 * Entry: 003a5198
 * Naming: semantic
 */


/* dice::ref2::extractFilePath(std::string const&, char) */

void dice::ref2::extractFilePath(string *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *local_70 [16];
  string asStack_30 [48];
  
  local_70[0] = (undefined1 *)register0x0000000c;
  iVar1 = std::string::rfind((string *)(int)param_2,'\\',0xffffffff);
  iVar2 = std::string::rfind((string *)(int)param_2,'/',0xffffffff);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == -1) {
    std::string::string(param_1,"");
  }
  else {
    std::string::substr((ulong)asStack_30,(int)param_2);
    std::operator+(param_1,(char)local_70 + '@');
    std::string::~string(asStack_30);
  }
  return;
}


