/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::setSun
 * Entry: 003577f4
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::setSun(std::string) */

void __thiscall dice::ref2::fx::Sky::setSun(Sky *this,string *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*world::objectManager + 0x10))();
  if ((piVar1 != (int *)0x0) && (*(int *)(this + 0x38) == 0)) {
    *(int **)(this + 0x38) = piVar1;
    (**(code **)(*piVar1 + 0x24))(piVar1,8,0);
    std::string::assign((string *)(this + 0x40),param_2);
    *(undefined1 *)(piVar1[0x13] + 0x194) = 1;
  }
  return;
}


