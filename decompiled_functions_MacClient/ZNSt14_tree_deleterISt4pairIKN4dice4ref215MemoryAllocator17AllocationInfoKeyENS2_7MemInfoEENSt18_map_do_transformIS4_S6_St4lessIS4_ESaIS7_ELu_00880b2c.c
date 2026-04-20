/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS4_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
 * Entry: 00880b2c
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS4_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
          (int param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = *param_2;
  *param_3 = 0;
  puVar4 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar5 = (undefined4 *)(param_1 + 4);
  while (puVar4 != (undefined4 *)0x0) {
    uVar2 = puVar4[3];
    if (uVar1 == uVar2) {
      iVar3 = puVar4[4] << (int)LZCOUNT(puVar4[4] ^ param_2[1]);
    }
    else {
      iVar3 = uVar2 << (int)LZCOUNT(uVar2 ^ uVar1);
    }
    puVar5 = puVar4;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)*puVar4;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar4;
      puVar4 = (undefined4 *)puVar4[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar5;
}


