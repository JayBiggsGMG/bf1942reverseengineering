/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::deleteAllObjects
 * Entry: 00210094
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::deleteAllObjects() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::deleteAllObjects(ObjectTemplateAdm *this)

{
  int *piVar1;
  ObjectEditor *pOVar2;
  int iVar3;
  __tree_node_base *local_20 [8];
  
  setActiveObject(this,(IObject *)0x0);
  pOVar2 = (ObjectEditor *)getObjectEditor();
  ObjectEditor::deactivateAllObjects(pOVar2);
  pOVar2 = (ObjectEditor *)getObjectEditor();
  ObjectEditor::deactivateTabObject(pOVar2);
  iVar3 = (**(code **)(*world::objectManager + 0x28))();
  local_20[0] = *(__tree_node_base **)(iVar3 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar3 + 4)) {
    piVar1 = *(int **)(local_20[0] + 0x10);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  return;
}


