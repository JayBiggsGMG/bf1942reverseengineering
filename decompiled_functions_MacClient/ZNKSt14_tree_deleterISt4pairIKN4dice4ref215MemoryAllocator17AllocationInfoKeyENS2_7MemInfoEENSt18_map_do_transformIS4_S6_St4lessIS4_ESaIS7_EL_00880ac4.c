/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIS4_EEPNSP_4nodeERKT_ST_ST_
 * Entry: 00880ac4
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIS4_EEPNSP_4nodeERKT_ST_ST_
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_2;
  while (puVar3 = param_3, puVar3 != (undefined4 *)0x0) {
    if (puVar3[3] == uVar1) {
      iVar2 = param_2[1] << (int)LZCOUNT(param_2[1] ^ puVar3[4]);
    }
    else {
      iVar2 = uVar1 << (int)LZCOUNT(uVar1 ^ puVar3[3]);
    }
    if (iVar2 < 0) {
      param_3 = (undefined4 *)puVar3[1];
    }
    else {
      param_3 = (undefined4 *)*puVar3;
      param_4 = puVar3;
    }
  }
  return param_4;
}


