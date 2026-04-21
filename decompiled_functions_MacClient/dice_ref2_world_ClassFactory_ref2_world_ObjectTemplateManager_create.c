/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::ObjectTemplateManager>::create
 * Entry: 0082a86c
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::ObjectTemplateManager>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::ObjectTemplateManager>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  ObjectTemplateManager *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x4c);
    if (this != (ObjectTemplateManager *)0x0) {
      ObjectTemplateManager::ObjectTemplateManager(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


