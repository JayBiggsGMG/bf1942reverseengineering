/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates
 * Entry: 0021603c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates(ObjectTemplateAdm *this)

{
  IBase *pIVar1;
  int iVar2;
  int iVar3;
  __tree_node_base *local_30;
  tool atStack_2c [44];
  
  iVar2 = (**(code **)(*world::objectManager + 0x28))();
  local_30 = *(__tree_node_base **)(iVar2 + 8);
  while( true ) {
    if (local_30 == (__tree_node_base *)(iVar2 + 4)) break;
    pIVar1 = *(IBase **)(local_30 + 0x10);
    if (*(int *)(pIVar1 + 0x4c) != 0) {
      if (pIVar1 == (IBase *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*(int *)pIVar1 + 8))(pIVar1,&DAT_0000c378);
      }
      if (*(int *)(iVar3 + 0x50) != 0) {
        makeConsoleScript(pIVar1,*(IStream **)(this + 0x804));
        getAsString(atStack_2c,*(IMemStream **)(this + 0x804));
        (**(code **)(*io::mainConsole + 8))
                  (io::mainConsole,atStack_2c,&io::Console::ignoredString_,0,0,0,0,0);
        std::string::~string((string *)atStack_2c);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  }
  activateObject(this,0,0);
  return;
}


