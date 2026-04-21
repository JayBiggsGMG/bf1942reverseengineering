/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::removeListener
 * Entry: 00285e68
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::removeListener(dice::ref2::io::IFileChangeListener*) */

undefined8 __thiscall
dice::ref2::io::FileChangeManager::removeListener
          (FileChangeManager *this,IFileChangeListener *param_1)

{
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  uVar1 = (**(code **)(*(int *)this + 0x10))(this,param_1,asStack_20);
  std::string::~string(asStack_20);
  return uVar1;
}


