/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::~Vehicle
 * Entry: 00469224
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::~Vehicle() */

void __thiscall dice::bf::menu::Vehicle::~Vehicle(Vehicle *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__Vehicle_0092b060;
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 *)(this + 0x14) = 0;
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 *)(this + 0x18) = 0;
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 *)(this + 0x1c) = 0;
  ___cxa_vec_cleanup((longlong)(int)this + 0xa0,10,0xc,std::string::~string);
  std::string::~string((string *)(this + 0x38));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


