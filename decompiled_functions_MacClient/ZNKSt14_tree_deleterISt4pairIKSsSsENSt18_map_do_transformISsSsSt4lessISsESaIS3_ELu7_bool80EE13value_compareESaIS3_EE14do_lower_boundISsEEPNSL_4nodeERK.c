/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14do_lower_boundISsEEPNSL_4nodeERKT_SP_SP_
 * Entry: 00846518
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14do_lower_boundISsEEPNSL_4nodeERKT_SP_SP_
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


