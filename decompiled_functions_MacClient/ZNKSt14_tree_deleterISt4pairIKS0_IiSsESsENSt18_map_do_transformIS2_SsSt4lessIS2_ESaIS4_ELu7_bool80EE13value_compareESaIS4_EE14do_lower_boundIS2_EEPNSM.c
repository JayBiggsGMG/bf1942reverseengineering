/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundIS2_EEPNSM_4nodeERKT_SQ_SQ_
 * Entry: 008469d0
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundIS2_EEPNSM_4nodeERKT_SQ_SQ_
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  undefined4 *puVar7;
  
  uVar1 = *param_2;
  while (puVar7 = param_3, puVar7 != (undefined4 *)0x0) {
    uVar2 = puVar7[3];
    bVar5 = true;
    if ((int)uVar1 <= (int)uVar2) {
      uVar3 = uVar2 ^ uVar1;
      bVar4 = false;
      if (-1 < (longlong)((longlong)((int)uVar3 >> 1) - (ulonglong)(uVar3 & uVar2) << 0x20)) {
        lVar6 = std::string::compare((string *)(puVar7 + 4),(string *)(param_2 + 1));
        if (lVar6 << 0x20 < 0) {
          bVar4 = true;
        }
      }
      if (!bVar4) {
        bVar5 = false;
      }
    }
    if (bVar5) {
      param_3 = (undefined4 *)puVar7[1];
    }
    else {
      param_3 = (undefined4 *)*puVar7;
      param_4 = puVar7;
    }
  }
  return param_4;
}


