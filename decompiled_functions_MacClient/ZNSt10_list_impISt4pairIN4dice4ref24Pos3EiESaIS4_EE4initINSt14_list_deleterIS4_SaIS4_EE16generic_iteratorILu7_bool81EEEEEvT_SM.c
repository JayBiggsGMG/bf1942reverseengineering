/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impISt4pairIN4dice4ref24Pos3EiESaIS4_EE4initINSt14__list_deleterIS4_SaIS4_EE16generic_iteratorILu7__bool81EEEEEvT_SM_
 * Entry: 008e6bc4
 * Naming: semantic
 */


void __ZNSt10__list_impISt4pairIN4dice4ref24Pos3EiESaIS4_EE4initINSt14__list_deleterIS4_SaIS4_EE16generic_iteratorILu7__bool81EEEEEvT_SM_
               (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      std::
      __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
      ::insert(auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


