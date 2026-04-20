/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSQ_4nodeE
 * Entry: 008688c4
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSQ_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSQ_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_4geom17IGeometryTemplateEL_ZNS6_21IID_IGeometryTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSQ_4nodeE
              (param_1);
  }
  if ((int *)param_2[6] != (int *)0x0) {
    (**(code **)(*(int *)param_2[6] + 4))();
  }
  std::string::~string((string *)(param_2 + 3));
  operator_delete(param_2);
  return;
}


