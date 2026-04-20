// Original: updateFlagsRecursive
// Cleaned: updateFlagsRecursive
// Address: 0x0819C6D0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlagsRecursive(unsigned
   int, unsigned int) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlagsRecursive
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(this + 0xd8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
    this = (BCompositeObject<dice::ref2::world::ICompositeObject> *)
           (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,param_2,this);
  }
  return;
}

