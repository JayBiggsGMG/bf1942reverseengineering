/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIS3_EEPNSO_4nodeERKT_SS_SS_
 * Entry: 00887abc
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIS3_EEPNSO_4nodeERKT_SS_SS_
          (undefined8 param_1,ToneBufferDesc *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  
  while (puVar2 = param_3, puVar2 != (undefined4 *)0x0) {
    cVar1 = dice::bf::operator<((ToneBufferDesc *)(puVar2 + 3),param_2);
    if (cVar1 == '\0') {
      param_3 = (undefined4 *)*puVar2;
      param_4 = puVar2;
    }
    else {
      param_3 = (undefined4 *)puVar2[1];
    }
  }
  return param_4;
}


