/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::randAllObjectsOfTemplate
 * Entry: 001f232c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::randAllObjectsOfTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::tool::ObjectEditor::randAllObjectsOfTemplate
          (ObjectEditor *this,IObjectTemplate *param_1)

{
  int iVar1;
  __tree_node_base *local_20 [8];
  
  iVar1 = (**(code **)(*world::objectManager + 0x28))();
  local_20[0] = *(__tree_node_base **)(iVar1 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar1 + 4)) {
    if (*(IObjectTemplate **)(*(IObject **)(local_20[0] + 0x10) + 0x4c) == param_1) {
      randObject(this,*(IObject **)(local_20[0] + 0x10));
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


