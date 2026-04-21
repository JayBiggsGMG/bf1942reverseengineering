// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0821DCE0


/* dice::ref2::world::LodObject::immediateDestroy() */

void __thiscall dice::ref2::world::LodObject::immediateDestroy(LodObject *this)

{
  int *piVar1;
  
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 0x84))(*(undefined4 *)(this + 0x54),this + 4);
  }
  while (*(int *)(this + 0x110) - (int)*(undefined4 **)(this + 0x10c) >> 2 != 0) {
    piVar1 = (int *)**(undefined4 **)(this + 0x10c);
    (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy();
  return;
}

