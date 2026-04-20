// Original: setLodSelector
// Cleaned: setLodSelector
// Address: 0x0821DC50


/* dice::ref2::world::LodObject::setLodSelector(std::string const&) */

bool __regparm1 dice::ref2::world::LodObject::setLodSelector(string *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000004;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x14))(lodSelectorTemplateManager),
     piVar2 != (int *)0x0)) {
    piVar1 = *(int **)(in_stack_00000004 + 0x118);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(in_stack_00000004 + 0x118) = 0;
    }
    iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
    *(int *)(in_stack_00000004 + 0x118) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

