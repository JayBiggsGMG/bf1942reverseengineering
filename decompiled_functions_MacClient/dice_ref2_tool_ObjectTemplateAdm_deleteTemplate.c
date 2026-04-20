/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::deleteTemplate
 * Entry: 00215e44
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::deleteTemplate(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::deleteTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int iVar1;
  IObjectTemplate *pIVar2;
  __tree_node_base *local_20 [8];
  
  if (param_1 != (IObjectTemplate *)0x0) {
    iVar1 = (**(code **)(*world::objectManager + 0x28))();
    local_20[0] = *(__tree_node_base **)(iVar1 + 8);
    while (local_20[0] != (__tree_node_base *)(iVar1 + 4)) {
      if ((IObjectTemplate *)(*(int **)(local_20[0] + 0x10))[0x13] == param_1) {
        (**(code **)(**(int **)(local_20[0] + 0x10) + 0x10))();
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
    }
    (**(code **)(*world::objectTemplateManager + 0x34))(world::objectTemplateManager,param_1);
    pIVar2 = (IObjectTemplate *)(**(code **)(*world::objectTemplateManager + 0x40))();
    if (param_1 == pIVar2) {
      (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,0);
    }
  }
  return;
}


