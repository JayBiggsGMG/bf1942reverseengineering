/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice2bf10CustomGameESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
 * Entry: 008922f8
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice2bf10CustomGameESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
               (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::insert
                (auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


