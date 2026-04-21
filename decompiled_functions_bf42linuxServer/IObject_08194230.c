// Original: ~IObject
// Cleaned: IObject
// Address: 0x08194230


/* dice::ref2::world::IObject::~IObject() */

void __thiscall dice::ref2::world::IObject::~IObject(IObject *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x68);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd2c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

