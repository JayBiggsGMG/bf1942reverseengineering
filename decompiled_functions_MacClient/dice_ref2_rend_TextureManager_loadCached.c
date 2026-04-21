/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::loadCached
 * Entry: 0022d3b8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0022d414) */
/* dice::ref2::rend::TextureManager::loadCached(std::string const&) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::loadCached(TextureManager *this,string *param_1)

{
  undefined8 uVar1;
  int *piVar2;
  
  if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*io::cacheManager + 0x10))();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*renderer + 0xa8))(renderer,piVar2,param_1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return uVar1;
}


