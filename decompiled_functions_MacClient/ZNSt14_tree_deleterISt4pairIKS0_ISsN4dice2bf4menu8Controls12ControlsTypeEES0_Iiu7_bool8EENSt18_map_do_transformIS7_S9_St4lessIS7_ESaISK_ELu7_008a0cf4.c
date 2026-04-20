/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS7_EEPNSS_4nodeERKT_RSW_Ru7__bool8S\_
 * Entry: 008a0cf4
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS7_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
          (int param_1,string *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_3 = 0;
  puVar5 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar4 = (undefined4 *)(param_1 + 4);
  while (puVar5 != (undefined4 *)0x0) {
    bVar2 = true;
    lVar3 = std::string::compare(param_2,(string *)(puVar5 + 3));
    if (-1 < lVar3 << 0x20) {
      bVar1 = false;
      lVar3 = std::string::compare((string *)(puVar5 + 3),param_2);
      if (-1 < lVar3 << 0x20) {
        if (*(int *)(param_2 + 0xc) < (int)puVar5[6]) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    puVar4 = puVar5;
    if (bVar2) {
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


