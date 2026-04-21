/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE4initINSt14__list_deleterIS6_SaIS6_EE16generic_iteratorILu7__bool81EEEEEvT_SO_
 * Entry: 008e11e8
 * Naming: semantic
 */


void __ZNSt10__list_impISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE4initINSt14__list_deleterIS6_SaIS6_EE16generic_iteratorILu7__bool81EEEEEvT_SO_
               (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      std::
      __list_deleter<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
      ::insert(auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


