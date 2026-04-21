// Original: deleteTemplate
// Cleaned: deleteTemplate
// Address: 0x08459960


/* dice::ref2::tool::ObjectTemplateAdm::deleteTemplate(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::deleteTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int *piVar1;
  int *piVar2;
  IObjectTemplate *pIVar3;
  int local_14;
  
  if (param_1 != (IObjectTemplate *)0x0) {
    piVar2 = (int *)(**(code **)(*world::objectManager + 0x28))(world::objectManager);
    local_14 = *(int *)(*piVar2 + 8);
    if (local_14 != *piVar2) {
      do {
        piVar1 = *(int **)(local_14 + 0x14);
        if ((IObjectTemplate *)piVar1[0x13] == param_1) {
          (**(code **)(*piVar1 + 0x18))(piVar1);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
      } while (local_14 != *piVar2);
    }
    (**(code **)(*world::objectTemplateManager + 0x34))
              (world::objectTemplateManager,param_1,(_Rb_tree_base_iterator *)&local_14,
               (_Rb_tree_base_iterator *)&local_14);
    pIVar3 = (IObjectTemplate *)
             (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
    if (param_1 == pIVar3) {
      (**(code **)(*world::objectTemplateManager + 0x44))
                (world::objectTemplateManager,0,piVar2,piVar2);
    }
  }
  return;
}

