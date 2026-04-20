/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::reload
 * Entry: 0022e360
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::reload(dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::reload(TextureManager *this,ITexture *param_1)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  cVar2 = findTexture(this,param_1,(string *)&local_20);
  if (cVar2 == '\0') {
    std::string::~string((string *)&local_20);
    uVar1 = 0;
  }
  else {
    uVar1 = reload(this,param_1,(string *)&local_20);
    std::string::~string((string *)&local_20);
  }
  return uVar1;
}


