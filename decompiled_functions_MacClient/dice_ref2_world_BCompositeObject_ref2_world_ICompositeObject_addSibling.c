/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addSibling
 * Entry: 0082dd5c
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addSibling(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addSibling
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  if (*(int **)(this + 0x54) == (int *)0x0) {
    *(ICompositeObject **)(this + 0x54) = param_1;
  }
  else {
    (**(code **)(**(int **)(this + 0x54) + 0x80))();
  }
  return;
}


