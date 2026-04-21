/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::addHandler
 * Entry: 0022e84c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::addHandler(dice::ref2::rend::ITextureHandler*) */

void __thiscall
dice::ref2::rend::TextureManager::addHandler(TextureManager *this,ITextureHandler *param_1)

{
  ITextureHandler *pIStack0000001c;
  undefined1 auStack_20 [4];
  TextureManager *local_1c;
  string asStack_18 [24];
  
  if (param_1 != (ITextureHandler *)0x0) {
    pIStack0000001c = param_1;
    (*(code *)**(undefined4 **)param_1)(param_1);
    local_1c = this + 0x10;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_20,(longlong)(int)this + 0xc,&local_1c,&stack0x0000001c);
    (**(code **)(*(int *)pIStack0000001c + 0xc))();
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
              (asStack_18);
  }
  return;
}


