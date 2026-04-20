/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::load
 * Entry: 00229758
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::load(dice::ref2::io::IStream*, dice::ref2::rend::ITexture*)
    */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerCube::load
          (TextureHandlerCube *this,IStream *param_1,ITexture *param_2)

{
  int *piVar3;
  undefined8 uVar1;
  char cVar4;
  longlong lVar2;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 local_80;
  undefined4 local_7c;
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
  
  piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x7a127);
  if (piVar3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_80 = 0;
    local_7c = 0;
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
    cVar4 = readFaces(this,param_1,(string *)&local_80);
    if (cVar4 == '\0') {
      std::string::~string((string *)&local_44);
      std::string::~string((string *)&local_50);
      std::string::~string((string *)&local_5c);
      std::string::~string((string *)&local_68);
      std::string::~string((string *)&local_74);
      std::string::~string((string *)&local_80);
      uVar1 = 0;
    }
    else {
      lVar5 = 0;
      puVar6 = &local_80;
      do {
        lVar2 = (**(code **)(*piVar3 + 0x28))(piVar3,lVar5);
        if (lVar2 == 0) {
          std::string::~string((string *)&local_44);
          std::string::~string((string *)&local_50);
          std::string::~string((string *)&local_5c);
          std::string::~string((string *)&local_68);
          std::string::~string((string *)&local_74);
          std::string::~string((string *)&local_80);
          return 0;
        }
        cVar4 = (**(code **)(*textureManager + 0x10))(textureManager,puVar6);
        if (cVar4 == '\0') {
          std::string::~string((string *)&local_44);
          std::string::~string((string *)&local_50);
          std::string::~string((string *)&local_5c);
          std::string::~string((string *)&local_68);
          std::string::~string((string *)&local_74);
          std::string::~string((string *)&local_80);
          return 0;
        }
        lVar5 = lVar5 + 1;
        puVar6 = puVar6 + 3;
      } while ((int)lVar5 < 6);
      std::string::~string((string *)&local_44);
      std::string::~string((string *)&local_50);
      std::string::~string((string *)&local_5c);
      std::string::~string((string *)&local_68);
      std::string::~string((string *)&local_74);
      std::string::~string((string *)&local_80);
      uVar1 = 1;
    }
  }
  return uVar1;
}


