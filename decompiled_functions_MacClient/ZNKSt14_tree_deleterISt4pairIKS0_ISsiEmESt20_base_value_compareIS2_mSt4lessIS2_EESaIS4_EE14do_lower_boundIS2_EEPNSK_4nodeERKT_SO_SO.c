/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14do_lower_boundIS2_EEPNSK_4nodeERKT_SO_SO_
 * Entry: 00846024
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE14do_lower_boundIS2_EEPNSK_4nodeERKT_SO_SO_
          (undefined8 param_1,string *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  while (puVar4 = param_3, puVar4 != (undefined4 *)0x0) {
    bVar2 = true;
    lVar3 = std::string::compare((string *)(puVar4 + 3),param_2);
    if (-1 < lVar3 << 0x20) {
      bVar1 = false;
      lVar3 = std::string::compare(param_2,(string *)(puVar4 + 3));
      if (-1 < lVar3 << 0x20) {
        if ((int)puVar4[6] < *(int *)(param_2 + 0xc)) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (bVar2) {
      param_3 = (undefined4 *)puVar4[1];
    }
    else {
      param_3 = (undefined4 *)*puVar4;
      param_4 = puVar4;
    }
  }
  return param_4;
}


