/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_
 * Entry: 008e6a8c
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_
               (undefined8 param_1,uint *param_2,uint *param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (*param_2 != *param_3) {
    while ((ulonglong)*param_2 != (ulonglong)*param_3) {
      local_1c[0] = (int)param_1 + 4;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_20,param_1,local_1c,(ulonglong)*param_2 + 8);
      *param_2 = *(uint *)(*param_2 + 4);
    }
  }
  return;
}


