/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getTemplate
 * Entry: 0018eeec
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getTemplate(std::string const&, unsigned int) const */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate
          (ObjectTemplateManager *this,string *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0xc))(), param_2 != uVar2)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


