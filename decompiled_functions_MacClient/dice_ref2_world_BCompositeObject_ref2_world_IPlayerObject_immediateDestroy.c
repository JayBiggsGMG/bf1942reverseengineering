/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
 * Entry: 007fbe40
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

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
  BObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


