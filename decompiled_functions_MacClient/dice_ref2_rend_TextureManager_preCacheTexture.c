/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::preCacheTexture
 * Entry: 0022cffc
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::preCacheTexture(std::string const&) */

void dice::ref2::rend::TextureManager::preCacheTexture(string *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0xc))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


