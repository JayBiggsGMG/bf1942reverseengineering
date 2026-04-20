/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE7destroyEPNSS_4nodeE
 * Entry: 0084db44
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE7destroyEPNSS_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE7destroyEPNSS_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE7destroyEPNSS_4nodeE
              (param_1);
  }
  std::
  __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                    *)(param_2 + 6));
  std::string::~string((string *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


