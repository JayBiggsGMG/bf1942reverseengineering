// Original: getAllUsedTemplates
// Cleaned: getAllUsedTemplates
// Address: 0x081DCE90


/* dice::ref2::world::ObjectTemplateManager::getAllUsedTemplates(std::vector<dice::ref2::world::IObjectTemplate
   const*, std::allocator<dice::ref2::world::IObjectTemplate const*> >&) const */

void __thiscall
dice::ref2::world::ObjectTemplateManager::getAllUsedTemplates
          (ObjectTemplateManager *this,vector *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)**(int **)(this + 0x24);
  if (piVar2 != *(int **)(this + 0x24)) {
    do {
      uVar3 = (**(code **)(*(int *)piVar2[2] + 0x20))((int *)piVar2[2]);
      if ((uVar3 & 0x20) != 0) {
        piVar1 = *(int **)(param_1 + 4);
        if (piVar1 == *(int **)(param_1 + 8)) {
          std::
          vector<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
          ::_M_insert_aux((vector<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
                           *)param_1,piVar1,piVar2 + 2,piVar2);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = piVar2[2];
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0x24));
  }
  return;
}

