/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE
 * Entry: 0083daac
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE(param_1);
  }
  std::string::~string((string *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


