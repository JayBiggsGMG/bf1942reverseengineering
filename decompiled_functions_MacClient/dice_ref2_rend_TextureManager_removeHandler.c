/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::removeHandler
 * Entry: 0022e8d4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::removeHandler(dice::ref2::rend::ITextureHandler*) */

void __thiscall
dice::ref2::rend::TextureManager::removeHandler(TextureManager *this,ITextureHandler *param_1)

{
  TextureManager *pTVar1;
  undefined1 auStack_20 [4];
  TextureManager *local_1c;
  undefined4 local_18 [6];
  
  pTVar1 = *(TextureManager **)(this + 0x14);
  do {
    if (pTVar1 == this + 0x10) {
LAB_0022e940:
      (**(code **)(*(int *)param_1 + 0xc))(param_1);
      std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
      find<std::string>((string *)local_18);
      __ZNSt14__tree_deleterISsSt4lessISsESaISsEE5eraseENS4_18__generic_iteratorILu7__bool81EEE
                (this + 0x24,local_18[0]);
      return;
    }
    if (*(ITextureHandler **)(pTVar1 + 8) == param_1) {
      (**(code **)(*(int *)*(ITextureHandler **)(pTVar1 + 8) + 4))();
      local_1c = pTVar1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_20,this + 0xc,&local_1c);
      goto LAB_0022e940;
    }
    pTVar1 = *(TextureManager **)(pTVar1 + 4);
  } while( true );
}


