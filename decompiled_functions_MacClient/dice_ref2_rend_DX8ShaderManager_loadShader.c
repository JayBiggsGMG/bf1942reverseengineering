/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::loadShader
 * Entry: 00252478
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::loadShader(std::string, std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::rend::ShaderType) */

bool __thiscall
dice::ref2::rend::DX8ShaderManager::loadShader
          (DX8ShaderManager *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  undefined *puVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_40;
  uint local_3c;
  
  local_90 = 0;
  puVar3 = &DAT_009af8d0 + param_4 * 0xc;
  local_8c = 0;
  local_88 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  std::operator+(asStack_c0,param_2,puVar3);
  cVar1 = (**(code **)(*io::fileManager + 0x2c))(io::fileManager,asStack_c0,&local_90);
  std::string::~string(asStack_c0);
  std::operator+(asStack_b4,param_2,&DAT_009af8a0 + param_4 * 0xc);
  cVar2 = (**(code **)(*io::fileManager + 0x2c))(io::fileManager,asStack_b4,&local_64);
  std::string::~string(asStack_b4);
  if ((cVar1 == '\0') ||
     ((cVar2 != '\0' &&
      ((ulonglong)local_6c < (ulonglong)local_40 ||
       (ulonglong)local_6c - (ulonglong)local_40 < (ulonglong)(local_68 < local_3c))))) {
    if (cVar2 == '\0') {
      std::string::~string((string *)&local_64);
      std::string::~string((string *)&local_90);
      return false;
    }
    cVar1 = compileShader(_param_1,param_2,param_4);
    if (cVar1 == '\0') {
      std::operator+(asStack_a8,param_2,puVar3);
      (**(code **)(*io::fileManager + 0x14))(io::fileManager,asStack_a8);
      std::string::~string(asStack_a8);
      std::string::~string((string *)&local_64);
      std::string::~string((string *)&local_90);
      return false;
    }
  }
  std::operator+(asStack_9c,param_2,puVar3);
  cVar1 = loadFile(_param_1,asStack_9c,param_3);
  std::string::~string(asStack_9c);
  if (cVar1 != '\0') {
    std::string::~string((string *)&local_64);
    std::string::~string((string *)&local_90);
  }
  else {
    std::string::~string((string *)&local_64);
    std::string::~string((string *)&local_90);
  }
  return cVar1 != '\0';
}


