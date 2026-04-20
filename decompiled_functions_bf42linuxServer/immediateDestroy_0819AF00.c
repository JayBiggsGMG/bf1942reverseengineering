// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0819AF00


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::immediateDestroy
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x84))(piVar1,this);
  }
  piVar1 = *(int **)(this + 0xd8);
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1);
    piVar1 = *(int **)(this + 0xd8);
  }
  BObject<dice::ref2::world::ICompositeObject>::immediateDestroy
            ((BObject<dice::ref2::world::ICompositeObject> *)this);
  return;
}

