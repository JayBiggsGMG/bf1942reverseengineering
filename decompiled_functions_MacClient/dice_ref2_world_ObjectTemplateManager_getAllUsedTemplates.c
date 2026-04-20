/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getAllUsedTemplates
 * Entry: 0018ebf4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getAllUsedTemplates(std::vector<dice::ref2::world::IObjectTemplate
   const*, std::allocator<dice::ref2::world::IObjectTemplate const*> >&) const */

void __thiscall
dice::ref2::world::ObjectTemplateManager::getAllUsedTemplates
          (ObjectTemplateManager *this,vector *param_1)

{
  ObjectTemplateManager *pOVar1;
  ulonglong uVar2;
  uint local_20;
  
  pOVar1 = *(ObjectTemplateManager **)(this + 0x2c);
  while( true ) {
    if (pOVar1 == this + 0x28) break;
    uVar2 = (**(code **)(**(int **)(pOVar1 + 8) + 0x20))();
    if ((uVar2 & 0x20) != 0) {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_1,pOVar1 + 8,local_20);
    }
    pOVar1 = *(ObjectTemplateManager **)(pOVar1 + 4);
  }
  return;
}


