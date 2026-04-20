/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14do_lower_boundISsEEPNSV_4nodeERKT_SZ_SZ_
 * Entry: 0087f268
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKSsSt3mapISsS3_ISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEES8_SaIS0_IS2_SL_EEEENSt18__map_do_transformISsSO_S8_SaISP_ELu7__bool80EE13value_compareESaISP_EE14do_lower_boundISsEEPNSV_4nodeERKT_SZ_SZ_
          (undefined8 param_1,string *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (puVar2 = param_3, puVar2 != (undefined4 *)0x0) {
    iVar1 = std::string::compare((string *)(puVar2 + 3),param_2);
    if (iVar1 < 0) {
      param_3 = (undefined4 *)puVar2[1];
    }
    else {
      param_3 = (undefined4 *)*puVar2;
      param_4 = puVar2;
    }
  }
  return param_4;
}


