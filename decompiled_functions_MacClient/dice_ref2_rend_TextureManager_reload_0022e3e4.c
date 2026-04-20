/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::reload
 * Entry: 0022e3e4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::reload(std::string const&) */

undefined8 __thiscall dice::ref2::rend::TextureManager::reload(TextureManager *this,string *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ref2 arStack_40 [12];
  ref2 arStack_34 [12];
  ref2 arStack_28 [40];
  
  extractEverythingExceptExt(arStack_40,param_1);
  uVar1 = findTexture(this,(string *)arStack_40);
  if (uVar1 == 0) {
    getFixPathDelimiters(arStack_34,(string *)arStack_40,'\\');
    uVar1 = findTexture(this,(string *)arStack_34);
    std::string::~string((string *)arStack_34);
  }
  if ((uVar1 & 0xffffffff) == 0) {
    getFixPathDelimiters(arStack_28,(string *)arStack_40,'/');
    uVar1 = findTexture(this,(string *)arStack_28);
    std::string::~string((string *)arStack_28);
  }
  if ((uVar1 & 0xffffffff) == 0) {
    std::string::~string((string *)arStack_40);
    uVar2 = 0;
  }
  else {
    uVar2 = reload(this,(ITexture *)uVar1,(string *)arStack_40);
    std::string::~string((string *)arStack_40);
  }
  return uVar2;
}


