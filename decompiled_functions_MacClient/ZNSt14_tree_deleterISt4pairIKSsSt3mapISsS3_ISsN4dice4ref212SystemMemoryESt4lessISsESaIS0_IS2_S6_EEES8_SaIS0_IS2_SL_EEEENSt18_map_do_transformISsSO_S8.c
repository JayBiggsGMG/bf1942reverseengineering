/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14find_or_insertISsSO_EERSP_RKT_
 * Entry: 0087e8cc
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */

longlong __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14find_or_insertISsSO_EERSP_RKT_
                   (undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar3;
  ulonglong uVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  uint local_3c [3];
  uint *local_30 [2];
  string asStack_28 [12];
  undefined1 auStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE9find_leafISsEEPNSV_4nodeERKT_RSZ_Ru7__bool8S__
                    (param_1,param_2,local_3c,&local_40,local_3f);
  if ((local_3c[0] == 0) ||
     (iVar3 = std::string::compare((string *)(local_3c[0] + 0xc),(string *)param_2), iVar3 < 0)) {
    local_30[0] = local_3c + 2;
    local_3c[1] = 0;
    local_3c[2] = 0;
    std::string::string(asStack_28,(string *)param_2);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EEC2ERKSR_RKSaISM_E
              (auStack_1c,local_30,local_3c + 1);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4copyERKSS_
              (auStack_1c,local_3c + 1);
    uVar2 = __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14insert_node_atEPNSV_4nodeEu7__bool8u7__bool8RKSP_
                      (param_1,uVar1,local_40,local_3f[0],asStack_28);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EED2Ev
              (auStack_1c);
    std::string::~string(asStack_28);
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EED2Ev
              (local_3c + 1);
  }
  else {
    uVar2 = (ulonglong)local_3c[0];
  }
  return uVar2 + 0xc;
}


