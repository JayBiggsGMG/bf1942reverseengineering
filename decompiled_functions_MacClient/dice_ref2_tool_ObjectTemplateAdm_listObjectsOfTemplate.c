/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::listObjectsOfTemplate
 * Entry: 0021616c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::listObjectsOfTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void dice::ref2::tool::ObjectTemplateAdm::listObjectsOfTemplate(IObjectTemplate *param_1)

{
  int iVar1;
  int in_r5;
  __tree_node_base *local_40;
  IObject aIStack_3c [12];
  string asStack_30 [48];
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = (**(code **)(*world::objectManager + 0x28))();
  local_40 = *(__tree_node_base **)(iVar1 + 8);
  while (local_40 != (__tree_node_base *)(iVar1 + 4)) {
    if (*(int *)(*(int *)(local_40 + 0x10) + 0x4c) == in_r5) {
      getObjectInfo(aIStack_3c);
      std::operator+(asStack_30,(char *)aIStack_3c);
      std::string::append((string *)param_1);
      std::string::~string(asStack_30);
      std::string::~string((string *)aIStack_3c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_40);
  }
  return;
}


