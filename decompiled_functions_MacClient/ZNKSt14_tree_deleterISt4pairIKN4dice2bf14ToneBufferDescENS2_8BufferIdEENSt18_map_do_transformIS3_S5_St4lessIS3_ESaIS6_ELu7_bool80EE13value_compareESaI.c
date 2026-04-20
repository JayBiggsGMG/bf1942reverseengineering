/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIS3_EENSO_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 00887994
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIS3_EENSO_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKN4dice2bf14ToneBufferDescENS2_8BufferIdEENSt18__map_do_transformIS3_S5_St4lessIS3_ESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIS3_EEPNSO_4nodeERKT_SS_SS_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) ||
     (cVar2 = dice::bf::operator<((ToneBufferDesc *)param_3,(ToneBufferDesc *)(iVar1 + 0xc)),
     cVar2 != '\0')) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


