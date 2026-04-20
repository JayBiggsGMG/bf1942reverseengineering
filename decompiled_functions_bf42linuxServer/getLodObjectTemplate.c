// Original: getLodObjectTemplate
// Cleaned: getLodObjectTemplate
// Address: 0x08220930


/* dice::ref2::world::getLodObjectTemplate() */

void dice::ref2::world::getLodObjectTemplate(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,IID_ILodObjectTemplate,0,0);
  }
  return;
}

