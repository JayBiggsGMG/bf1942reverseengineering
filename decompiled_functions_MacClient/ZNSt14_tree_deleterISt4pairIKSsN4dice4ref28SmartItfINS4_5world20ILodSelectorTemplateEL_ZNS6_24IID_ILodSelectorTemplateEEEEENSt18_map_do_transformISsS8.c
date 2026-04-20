/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE9find_leafISsEEPNSQ_4nodeERKT_RSU_Ru7__bool8SZ_
 * Entry: 0080ee7c
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartItfINS4_5world20ILodSelectorTemplateEL_ZNS6_24IID_ILodSelectorTemplateEEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE9find_leafISsEEPNSQ_4nodeERKT_RSU_Ru7__bool8SZ_
          (int param_1,byte *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  bVar1 = *param_2;
  *param_3 = 0;
  puVar5 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar4 = (undefined4 *)(param_1 + 4);
  while( true ) {
    if (puVar5 == (undefined4 *)0x0) break;
    if (((ulonglong)*(byte *)(puVar5 + 3) << 0x20) >> 0x27 == 0) {
      iVar3 = (int)puVar5 + 0xd;
    }
    else {
      iVar3 = puVar5[5];
    }
    if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
      pbVar2 = param_2 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_2 + 8);
    }
    iVar3 = _stricmp(pbVar2,iVar3);
    puVar4 = puVar5;
    if (iVar3 < 0) {
      puVar5 = (undefined4 *)*puVar5;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar5;
      puVar5 = (undefined4 *)puVar5[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar4;
}


