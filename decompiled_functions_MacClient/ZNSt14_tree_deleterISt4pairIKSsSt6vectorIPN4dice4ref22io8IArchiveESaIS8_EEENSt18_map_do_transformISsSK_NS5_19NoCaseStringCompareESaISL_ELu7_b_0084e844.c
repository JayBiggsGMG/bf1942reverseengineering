/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE10insert_oneERKSL_
 * Entry: 0084e844
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE10insert_oneERKSL_
               (int *param_1,undefined8 param_2,byte *param_3)

{
  undefined8 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE9find_leafISL_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_2,param_3,local_2c,&local_30,local_2f);
  if (local_2c[0] != 0) {
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      pbVar3 = param_3 + 1;
    }
    else {
      pbVar3 = *(byte **)(param_3 + 8);
    }
    if (((ulonglong)*(byte *)(local_2c[0] + 0xc) << 0x20) >> 0x27 == 0) {
      iVar2 = local_2c[0] + 0xd;
    }
    else {
      iVar2 = *(int *)(local_2c[0] + 0x14);
    }
    iVar2 = _stricmp(iVar2,pbVar3);
    if (-1 < iVar2) {
      *param_1 = local_2c[0];
      *(undefined1 *)(param_1 + 1) = DAT_0091a5b9;
      return;
    }
  }
  iVar2 = __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSL_
                    (param_2,uVar1,local_30,local_2f[0],param_3);
  *param_1 = iVar2;
  *(undefined1 *)(param_1 + 1) = DAT_0091a5b8;
  return;
}


