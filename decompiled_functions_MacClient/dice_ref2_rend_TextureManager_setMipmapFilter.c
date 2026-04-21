/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::setMipmapFilter
 * Entry: 0022ea98
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::setMipmapFilter(dice::ref2::rend::IScaleFilter*) */

void __thiscall
dice::ref2::rend::TextureManager::setMipmapFilter(TextureManager *this,IScaleFilter *param_1)

{
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))();
    *(undefined4 *)(this + 0x3c) = 0;
  }
  *(IScaleFilter **)(this + 0x3c) = param_1;
  if (param_1 != (IScaleFilter *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


