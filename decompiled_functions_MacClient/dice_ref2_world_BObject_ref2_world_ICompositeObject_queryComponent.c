/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::queryComponent
 * Entry: 00831fa4
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::queryComponent(unsigned int,
   unsigned int) */

int * __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::queryComponent
          (BObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint uStack0000001c;
  BObject<dice::ref2::world::ICompositeObject> *local_20 [8];
  
  uStack0000001c = param_1;
  if (((undefined *)param_1 == &DAT_0000c42c) &&
     (piVar1 = *(int **)(this + 100), piVar1 != (int *)0x0)) {
    if ((undefined *)param_2 != &DAT_0000c42c) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else if ((param_1 == 0x492fe0fe) && (piVar1 = *(int **)(this + 0x5c), piVar1 != (int *)0x0)) {
    if (param_2 != 0x492fe0fe) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else if ((param_1 == 0x58165ffe) && (piVar1 = *(int **)(this + 0x68), piVar1 != (int *)0x0)) {
    if (param_2 != 0x58165ffe) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else if (((undefined *)param_1 == &DAT_00986f71) &&
          (piVar1 = *(int **)(this + 0x58), piVar1 != (int *)0x0)) {
    if ((undefined *)param_2 != &DAT_00986f71) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  else {
    __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIjEENSP_18__generic_iteratorILu7__bool80EEERKT_
              (local_20,this + 0xb8,&stack0x0000001c);
    if (local_20[0] == this + 0xbc) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(local_20[0] + 0x10) + 8))
                                (*(int **)(local_20[0] + 0x10),param_2);
    }
  }
  return piVar1;
}


