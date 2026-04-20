/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSbIwSt11char_traitsIwESaIwEEmESt20__base_value_compareISbIwS2_SaIwEEmSt4lessISbIwS2_SaIwEEEESaIS6_EE7destroyEPNSM_4nodeE
 * Entry: 007ee3ec
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSbIwSt11char_traitsIwESaIwEEmESt20__base_value_compareISbIwS2_SaIwEEmSt4lessISbIwS2_SaIwEEEESaIS6_EE7destroyEPNSM_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKSbIwSt11char_traitsIwESaIwEEmESt20__base_value_compareISbIwS2_SaIwEEmSt4lessISbIwS2_SaIwEEEESaIS6_EE7destroyEPNSM_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSbIwSt11char_traitsIwESaIwEEmESt20__base_value_compareISbIwS2_SaIwEEmSt4lessISbIwS2_SaIwEEEESaIS6_EE7destroyEPNSM_4nodeE
              (param_1);
  }
  std::wstring::~wstring((wstring *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


