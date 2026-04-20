/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
 * Entry: 0084e260
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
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


