/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14do_lower_boundISsEEPNSS_4nodeERKT_SW_SW_
 * Entry: 0084d5c0
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14do_lower_boundISsEEPNSS_4nodeERKT_SW_SW_
          (undefined8 param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  
  bVar1 = *param_2;
  while (puVar4 = param_3, puVar4 != (undefined4 *)0x0) {
    if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
      pbVar3 = param_2 + 1;
    }
    else {
      pbVar3 = *(byte **)(param_2 + 8);
    }
    if (((ulonglong)*(byte *)(puVar4 + 3) << 0x20) >> 0x27 == 0) {
      iVar2 = (int)puVar4 + 0xd;
    }
    else {
      iVar2 = puVar4[5];
    }
    iVar2 = _stricmp(iVar2,pbVar3);
    if (iVar2 < 0) {
      param_3 = (undefined4 *)puVar4[1];
    }
    else {
      param_3 = (undefined4 *)*puVar4;
      param_4 = puVar4;
    }
  }
  return param_4;
}


