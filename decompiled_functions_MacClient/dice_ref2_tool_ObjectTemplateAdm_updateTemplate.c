/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::updateTemplate
 * Entry: 00215f40
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::updateTemplate(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::updateTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int iVar1;
  __tree_node_base *local_30;
  tool atStack_2c [44];
  
  if (param_1 != (IObjectTemplate *)0x0) {
    initMemStream(this);
    iVar1 = (**(code **)(*world::objectManager + 0x28))();
    local_30 = *(__tree_node_base **)(iVar1 + 8);
    while( true ) {
      if (local_30 == (__tree_node_base *)(iVar1 + 4)) break;
      if (*(IObjectTemplate **)(*(IBase **)(local_30 + 0x10) + 0x4c) == param_1) {
        makeConsoleScript(*(IBase **)(local_30 + 0x10),*(IStream **)(this + 0x804));
        getAsString(atStack_2c,*(IMemStream **)(this + 0x804));
        (**(code **)(*io::mainConsole + 8))
                  (io::mainConsole,atStack_2c,&io::Console::ignoredString_,0,0,0,0,0);
        std::string::~string((string *)atStack_2c);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
    }
    activateObject(this,0,0);
  }
  return;
}


