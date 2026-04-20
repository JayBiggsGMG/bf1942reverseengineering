/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::immediateDestroy
 * Entry: 0007da7c
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::immediateDestroy() */

void __thiscall dice::ref2::world::LodObject::immediateDestroy(LodObject *this)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)this;
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 != (int *)0x0) {
    if (this != (LodObject *)0x0) {
      lVar2 = lVar2 + 4;
    }
    (**(code **)(*piVar1 + 0x7c))(piVar1,lVar2);
  }
  while (*(int *)(this + 0x118) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(this + 0x114) + 0x14))();
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)(this + 4));
  return;
}


