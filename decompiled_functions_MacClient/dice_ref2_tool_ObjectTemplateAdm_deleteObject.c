/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::deleteObject
 * Entry: 0020f8ac
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::deleteObject(dice::ref2::world::IObject*) */

ObjectTemplateAdm * __thiscall
dice::ref2::tool::ObjectTemplateAdm::deleteObject(ObjectTemplateAdm *this,IObject *param_1)

{
  IObject *pIVar1;
  ObjectEditor *pOVar2;
  
  if (param_1 != (IObject *)0x0) {
    pIVar1 = (IObject *)(**(code **)(*world::objectManager + 0x58))();
    if (param_1 == pIVar1) {
      pOVar2 = (ObjectEditor *)getObjectEditor();
      ObjectEditor::deactivateAllObjects(pOVar2);
    }
    pOVar2 = (ObjectEditor *)getObjectEditor();
    ObjectEditor::deactivateTabObject(pOVar2);
    (**(code **)(*(int *)param_1 + 0x10))(param_1);
    this = (ObjectTemplateAdm *)(**(code **)(*world::objectManager + 0x58))();
    if (param_1 == (IObject *)this) {
      this = (ObjectTemplateAdm *)
             (**(code **)(*world::objectManager + 0x5c))(world::objectManager,0);
    }
  }
  return this;
}


