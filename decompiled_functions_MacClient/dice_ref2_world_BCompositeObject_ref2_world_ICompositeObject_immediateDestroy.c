/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::immediateDestroy
 * Entry: 0082dce4
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::immediateDestroy
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,this);
  }
  while( true ) {
    if (*(int **)(this + 0xe0) == (int *)0x0) break;
    (**(code **)(**(int **)(this + 0xe0) + 0x14))();
  }
  BObject<dice::ref2::world::ICompositeObject>::immediateDestroy
            ((BObject<dice::ref2::world::ICompositeObject> *)this);
  return;
}


