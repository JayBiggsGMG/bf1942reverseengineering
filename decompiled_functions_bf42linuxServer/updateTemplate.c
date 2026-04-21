// Original: updateTemplate
// Cleaned: updateTemplate
// Address: 0x08459A00


/* dice::ref2::tool::ObjectTemplateAdm::updateTemplate(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::updateTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  IStream *extraout_EDX;
  IStream *pIVar4;
  undefined8 uVar5;
  int local_40 [5];
  int local_2c [7];
  
  if (param_1 != (IObjectTemplate *)0x0) {
    initMemStream(this);
    uVar5 = (**(code **)(*world::objectManager + 0x28))(world::objectManager);
    pIVar4 = (IStream *)((ulonglong)uVar5 >> 0x20);
    piVar3 = (int *)uVar5;
    local_40[0] = *(int *)(*piVar3 + 8);
    if (local_40[0] != *piVar3) {
      do {
        if (*(IObjectTemplate **)(*(tool **)(local_40[0] + 0x14) + 0x4c) == param_1) {
          makeConsoleScript(*(tool **)(local_40[0] + 0x14),*(IBase **)(this + 0x404),pIVar4);
          getAsString((tool *)local_2c,*(IMemStream **)(this + 0x404));
          (**(code **)(*io::mainConsole + 8))
                    (io::mainConsole,local_2c,&io::Console::ignoredString_,0,0,0,0,0);
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_40);
        pIVar4 = extraout_EDX;
      } while (local_40[0] != *piVar3);
    }
    activateObject((IObject *)this,SUB41(pIVar4,0));
  }
  return;
}

