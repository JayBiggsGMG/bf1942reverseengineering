// Original: updateAllTemplates
// Cleaned: updateAllTemplates
// Address: 0x08459AF0


/* dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates(ObjectTemplateAdm *this)

{
  int *piVar1;
  tool *this_00;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  undefined1 uVar5;
  IObject *local_40 [5];
  int local_2c [7];
  
  piVar2 = (int *)(**(code **)(*world::objectManager + 0x28))(world::objectManager);
  local_40[0] = *(IObject **)(*piVar2 + 8);
  uVar4 = extraout_ECX;
  uVar5 = extraout_DL;
  if (local_40[0] != (IObject *)*piVar2) {
    do {
      this_00 = *(tool **)(local_40[0] + 0x14);
      if (*(int *)(this_00 + 0x4c) != 0) {
        iVar3 = 0;
        if (this_00 != (tool *)0x0) {
          iVar3 = (**(code **)(*(int *)this_00 + 8))
                            (this_00,world::IID_ICompositeObject,uVar4,uVar4);
        }
        if (*(IStream **)(iVar3 + 0x50) != (IStream *)0x0) {
          makeConsoleScript(this_00,*(IBase **)(this + 0x404),*(IStream **)(iVar3 + 0x50));
          getAsString((tool *)local_2c,*(IMemStream **)(this + 0x404));
          (**(code **)(*io::mainConsole + 8))
                    (io::mainConsole,local_2c,&io::Console::ignoredString_,0,0,0,0,0);
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_40);
      uVar4 = extraout_ECX_00;
      uVar5 = extraout_DL_00;
    } while (local_40[0] != (IObject *)*piVar2);
  }
  activateObject(local_40[0],(bool)uVar5);
  return;
}

