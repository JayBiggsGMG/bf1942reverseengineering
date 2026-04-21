// Original: updateComponents
// Cleaned: updateComponents
// Address: 0x0819D910


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::updateComponents() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::updateComponents
          (BObject<dice::ref2::world::IObject> *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(this + 0x5c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    uVar3 = (**(code **)(*(int *)this + 0x40))(this);
    (**(code **)(iVar2 + 0x24))(piVar1,uVar3);
  }
  return;
}

