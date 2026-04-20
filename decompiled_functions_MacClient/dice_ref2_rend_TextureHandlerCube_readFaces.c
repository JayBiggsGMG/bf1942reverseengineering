/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::readFaces
 * Entry: 00229d64
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::readFaces(dice::ref2::io::IStream*, std::string*) */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerCube::readFaces
          (TextureHandlerCube *this,IStream *param_1,string *param_2)

{
  char cVar5;
  int iVar2;
  undefined8 uVar1;
  ulong uVar3;
  char *pcVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [52];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  cVar5 = readLine(this,param_1,(string *)&local_40);
  if ((cVar5 == '\0') || (iVar2 = std::string::compare((string *)&local_40,"[CubeMap]"), iVar2 != 0)
     ) {
    std::string::~string((string *)&local_40);
    uVar1 = 0;
  }
  else {
    iVar2 = 0;
    do {
      cVar5 = readLine(this,param_1,param_2);
      if (cVar5 == '\0') {
        std::string::~string((string *)&local_40);
        return 0;
      }
      uVar3 = std::string::find(param_2,"=",0);
      if (uVar3 == 0xffffffff) {
        std::string::~string((string *)&local_40);
        return 0;
      }
      do {
        uVar3 = uVar3 + 1;
        pcVar4 = (char *)std::string::at(param_2,uVar3);
      } while (*pcVar4 == ' ');
      std::string::substr((ulong)asStack_34,(ulong)param_2);
      std::string::assign(param_2,asStack_34);
      std::string::~string(asStack_34);
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 0xc;
    } while (iVar2 < 6);
    std::string::~string((string *)&local_40);
    uVar1 = 1;
  }
  return uVar1;
}


