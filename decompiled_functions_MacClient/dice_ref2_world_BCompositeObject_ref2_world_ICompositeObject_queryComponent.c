/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::queryComponent
 * Entry: 0082f8e4
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::queryComponent(unsigned
   int, unsigned int) */

int * __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::queryComponent
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  
  if (((undefined *)param_1 == &DAT_0000c422) &&
     (piVar1 = *(int **)(this + 0x60), piVar1 != (int *)0x0)) {
    if ((undefined *)param_2 != &DAT_0000c422) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else {
    piVar1 = (int *)BObject<dice::ref2::world::ICompositeObject>::queryComponent
                              ((BObject<dice::ref2::world::ICompositeObject> *)this,param_1,param_2)
    ;
  }
  return piVar1;
}


