/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS1_EEPNSS_4nodeERKT_RSW_Ru7__bool8S\_
 * Entry: 008a0b68
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS1_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
          (int param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_3 = 0;
  puVar5 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar4 = (undefined4 *)(param_1 + 4);
  while (puVar5 != (undefined4 *)0x0) {
    bVar3 = true;
    if ((int)puVar5[3] <= (int)*param_2) {
      bVar2 = false;
      uVar1 = *param_2 ^ puVar5[3];
      if (-1 < (longlong)((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & *param_2) << 0x20)) {
        if (*(byte *)(param_2 + 1) < *(byte *)(puVar5 + 4)) {
          bVar2 = true;
        }
      }
      if (!bVar2) {
        bVar3 = false;
      }
    }
    puVar4 = puVar5;
    if (bVar3) {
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


