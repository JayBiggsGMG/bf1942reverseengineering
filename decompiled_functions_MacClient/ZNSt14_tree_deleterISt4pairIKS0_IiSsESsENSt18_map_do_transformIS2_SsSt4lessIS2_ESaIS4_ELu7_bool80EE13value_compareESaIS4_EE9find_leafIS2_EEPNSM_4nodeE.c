/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE9find_leafIS2_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
 * Entry: 00846a7c
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE9find_leafIS2_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
          (int param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar1 = *param_2;
  *param_3 = 0;
  puVar7 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar6 = (undefined4 *)(param_1 + 4);
  while (puVar7 != (undefined4 *)0x0) {
    bVar4 = true;
    if ((int)puVar7[3] <= (int)uVar1) {
      uVar2 = uVar1 ^ puVar7[3];
      bVar3 = false;
      if (-1 < (longlong)((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar1) << 0x20)) {
        lVar5 = std::string::compare((string *)(param_2 + 1),(string *)(puVar7 + 4));
        if (lVar5 << 0x20 < 0) {
          bVar3 = true;
        }
      }
      if (!bVar3) {
        bVar4 = false;
      }
    }
    puVar6 = puVar7;
    if (bVar4) {
      puVar7 = (undefined4 *)*puVar7;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar7;
      puVar7 = (undefined4 *)puVar7[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar6;
}


