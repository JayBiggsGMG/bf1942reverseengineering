/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::reload
 * Entry: 0022e4c0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::reload(dice::ref2::rend::ITexture*, std::string const&) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::reload(TextureManager *this,ITexture *param_1,string *param_2)

{
  ITexture *pIVar2;
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  pIVar2 = (ITexture *)
           __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                     (this,param_2,asStack_20,param_1);
  std::string::~string(asStack_20);
  if (pIVar2 == param_1) {
    uVar1 = 1;
  }
  else {
    if (pIVar2 != (ITexture *)0x0) {
      (**(code **)(*(int *)pIVar2 + 4))(pIVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


