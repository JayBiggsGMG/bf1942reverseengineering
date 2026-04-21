/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::queryComponent
 * Entry: 007fd6cc
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::queryComponent(unsigned
   int, unsigned int) */

int * __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::queryComponent
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  
  if (((undefined *)param_1 == &DAT_0000c422) &&
     (piVar1 = *(int **)(this + 0x60), piVar1 != (int *)0x0)) {
    if ((undefined *)param_2 != &DAT_0000c422) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else {
    piVar1 = (int *)BObject<dice::ref2::world::IPlayerObject>::queryComponent
                              ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1,param_2);
  }
  return piVar1;
}


