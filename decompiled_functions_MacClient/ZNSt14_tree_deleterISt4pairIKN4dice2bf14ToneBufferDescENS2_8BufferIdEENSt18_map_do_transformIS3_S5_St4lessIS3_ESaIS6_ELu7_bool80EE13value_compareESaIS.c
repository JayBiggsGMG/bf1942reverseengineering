/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS3_EEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
 * Entry: 00887b30
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS3_EEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
          (int param_1,ToneBufferDesc *param_2,undefined4 *param_3,undefined1 *param_4,
          undefined1 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_3 = 0;
  puVar3 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar2 = (undefined4 *)(param_1 + 4);
  while (puVar3 != (undefined4 *)0x0) {
    cVar1 = dice::bf::operator<(param_2,(ToneBufferDesc *)(puVar3 + 3));
    puVar2 = puVar3;
    if (cVar1 == '\0') {
      *param_3 = puVar3;
      puVar3 = (undefined4 *)puVar3[1];
      *param_4 = 0;
      *param_5 = 0;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
      *param_4 = 1;
    }
  }
  return puVar2;
}


