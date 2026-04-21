/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::exists
 * Entry: 0052bcc8
 * Naming: semantic
 */


/* dice::meme::ObjectLink::exists(dice::meme::Object*) */

undefined8 __thiscall dice::meme::ObjectLink::exists(ObjectLink *this,Object *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == *(Object **)(this + 8)) {
    uVar1 = 1;
  }
  else if (*(int **)(this + 4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x28))();
  }
  return uVar1;
}


