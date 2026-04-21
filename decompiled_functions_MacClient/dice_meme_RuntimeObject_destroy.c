/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeObject::destroy
 * Entry: 0052e9a0
 * Naming: semantic
 */


/* dice::meme::RuntimeObject::destroy(dice::meme::RuntimeObject*&) */

undefined8 dice::meme::RuntimeObject::destroy(RuntimeObject **param_1)

{
  undefined8 uVar1;
  char cVar3;
  int *piVar2;
  
  if (*param_1 == (RuntimeObject *)0x0) {
    uVar1 = 1;
  }
  else {
    cVar3 = (**(code **)(*(int *)*param_1 + 0x18))();
    if (cVar3 == '\0') {
      *param_1 = (RuntimeObject *)0x0;
      uVar1 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)*param_1 + 8))();
      (**(code **)(*piVar2 + 0x18))();
      (**(code **)(*(int *)*param_1 + 0x10))();
      *param_1 = (RuntimeObject *)0x0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


