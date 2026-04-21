// Original: deleteAllTemplates
// Cleaned: deleteAllTemplates
// Address: 0x08458900


/* dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates() */

void dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_40;
  int *local_2c;
  
  iVar2 = world::objectTemplateManager;
  local_2c = (int *)**(int **)(world::objectTemplateManager + 0x24);
  if (local_2c != *(int **)(world::objectTemplateManager + 0x24)) {
    do {
      (**(code **)(*(int *)local_2c[2] + 4))((int *)local_2c[2]);
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)(iVar2 + 0x24));
  }
  std::
  _List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
  ::clear((_List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
           *)(iVar2 + 0x24));
  local_40 = 0;
  if (*(int *)(iVar2 + 0x38) != 0) {
    do {
      iVar3 = *(int *)(iVar2 + 0x34);
      piVar4 = *(int **)(iVar3 + local_40 * 4);
      if (piVar4 != (int *)0x0) {
        do {
          piVar1 = (int *)*piVar4;
          if (piVar4 != (int *)0x0) {
            std::string::~string((string *)(piVar4 + 1));
            operator_delete(piVar4);
          }
          piVar4 = piVar1;
        } while (piVar1 != (int *)0x0);
        iVar3 = *(int *)(iVar2 + 0x34);
      }
      *(undefined4 *)(iVar3 + local_40 * 4) = 0;
      local_40 = local_40 + 1;
    } while (local_40 < *(uint *)(iVar2 + 0x38));
  }
  return;
}

