/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::start
 * Entry: 00216a98
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::start(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::start(ObjectTemplateAdm *this,IObject *param_1)

{
  int *piVar1;
  
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x94))(piVar1,0,0);
  }
  return;
}


