/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundISsEEPNSM_4nodeERKT_SQ_SQ_
 * Entry: 008d3c84
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundISsEEPNSM_4nodeERKT_SQ_SQ_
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


