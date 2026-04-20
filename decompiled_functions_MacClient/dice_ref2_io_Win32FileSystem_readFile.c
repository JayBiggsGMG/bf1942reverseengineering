/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::readFile
 * Entry: 0028d2b4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::readFile(std::string const&, void*, unsigned int, unsigned int&)
    */

undefined8 __thiscall
dice::ref2::io::Win32FileSystem::readFile
          (Win32FileSystem *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  char cVar3;
  uint uVar2;
  undefined8 uVar1;
  string asStack_60 [12];
  Win32FileStream aWStack_54 [84];
  
  Win32FileStream::Win32FileStream(aWStack_54,this);
  fixFileName(asStack_60);
  cVar3 = Win32FileStream::open(aWStack_54,asStack_60,2,0,0);
  std::string::~string(asStack_60);
  if (cVar3 == '\0') {
    *param_4 = 0;
    Win32FileStream::~Win32FileStream(aWStack_54);
    uVar1 = 0;
  }
  else {
    uVar2 = Win32FileStream::getSize(aWStack_54);
    if (param_3 < uVar2) {
      uVar2 = param_3;
    }
    uVar2 = Win32FileStream::read(aWStack_54,param_2,uVar2);
    *param_4 = uVar2;
    Win32FileStream::~Win32FileStream(aWStack_54);
    uVar1 = 1;
  }
  return uVar1;
}


