/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_upper_boundISsEEPNSO_4nodeERKT_SS_SS_
 * Entry: 0087e104
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_upper_boundISsEEPNSO_4nodeERKT_SS_SS_
          (undefined8 param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  
  bVar1 = *param_2;
  while( true ) {
    puVar4 = param_3;
    if (puVar4 == (undefined4 *)0x0) break;
    if (((ulonglong)*(byte *)(puVar4 + 3) << 0x20) >> 0x27 == 0) {
      iVar3 = (int)puVar4 + 0xd;
    }
    else {
      iVar3 = puVar4[5];
    }
    if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
      pbVar2 = param_2 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_2 + 8);
    }
    iVar3 = _stricmp(pbVar2,iVar3);
    if (iVar3 < 0) {
      param_3 = (undefined4 *)*puVar4;
      param_4 = puVar4;
    }
    else {
      param_3 = (undefined4 *)puVar4[1];
    }
  }
  return param_4;
}


