/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSP_4nodeE
 * Entry: 008c8200
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSP_4nodeE
               (undefined8 param_1,int *param_2)

{
  undefined1 auStack_20 [4];
  int local_1c;
  int *local_18 [6];
  
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSP_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSP_4nodeE
              (param_1);
  }
  local_18[0] = param_2 + 7;
  local_1c = param_2[8];
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_20,param_2 + 6,&local_1c,local_18);
  std::string::~string((string *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


