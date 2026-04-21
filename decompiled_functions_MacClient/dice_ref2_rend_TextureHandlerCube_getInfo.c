/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::getInfo
 * Entry: 00229978
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00229ac8) */
/* WARNING: Removing unreachable block (ram,0x00229a70) */
/* dice::ref2::rend::TextureHandlerCube::getInfo(dice::ref2::io::IStream*) */

TextureCubeInfo * __thiscall
dice::ref2::rend::TextureHandlerCube::getInfo(TextureHandlerCube *this,IStream *param_1)

{
  char cVar6;
  int *piVar4;
  TextureCubeInfo *pTVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  cVar6 = readFaces(this,param_1,(string *)&local_78);
  if (cVar6 == '\0') {
    std::string::~string((string *)&local_3c);
    std::string::~string((string *)&local_48);
    std::string::~string((string *)&local_54);
    std::string::~string((string *)&local_60);
    std::string::~string((string *)&local_6c);
    std::string::~string((string *)&local_78);
    pTVar5 = (TextureCubeInfo *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*textureManager + 0x18))(textureManager,&local_78);
    local_80 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      local_80 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0x7a12f);
    }
    if (local_80 == (int *)0x0) {
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_48);
      std::string::~string((string *)&local_54);
      std::string::~string((string *)&local_60);
      std::string::~string((string *)&local_6c);
      std::string::~string((string *)&local_78);
      pTVar5 = (TextureCubeInfo *)0x0;
    }
    else {
      pTVar5 = operator_new(0x14);
      if (pTVar5 != (TextureCubeInfo *)0x0) {
        uVar1 = (**(code **)(*local_80 + 0x18))(local_80);
        uVar2 = (**(code **)(*local_80 + 0x14))(local_80);
        uVar3 = (**(code **)(*local_80 + 0x10))(local_80);
        TextureCubeInfo::TextureCubeInfo(pTVar5,uVar3,uVar2,uVar1);
      }
      if (local_80 != (int *)0x0) {
        (**(code **)(*local_80 + 4))();
      }
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_48);
      std::string::~string((string *)&local_54);
      std::string::~string((string *)&local_60);
      std::string::~string((string *)&local_6c);
      std::string::~string((string *)&local_78);
    }
  }
  return pTVar5;
}


