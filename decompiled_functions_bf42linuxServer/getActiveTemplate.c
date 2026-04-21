// Original: getActiveTemplate
// Cleaned: getActiveTemplate
// Address: 0x08194CF0


/* dice::ref2::world::getActiveTemplate(unsigned int) */

void dice::ref2::world::getActiveTemplate(uint param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,param_1,0,0);
  }
  return;
}

