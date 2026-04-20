/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIS1_EEPNSS_4nodeERKT_SW_SW_
 * Entry: 008a0ac4
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIS1_EEPNSS_4nodeERKT_SW_SW_
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  while (puVar4 = param_3, puVar4 != (undefined4 *)0x0) {
    bVar3 = true;
    if ((int)*param_2 <= (int)puVar4[3]) {
      bVar2 = false;
      uVar1 = puVar4[3] ^ *param_2;
      if (-1 < (longlong)((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & puVar4[3]) << 0x20)) {
        if (*(byte *)(puVar4 + 4) < *(byte *)(param_2 + 1)) {
          bVar2 = true;
        }
      }
      if (!bVar2) {
        bVar3 = false;
      }
    }
    if (bVar3) {
      param_3 = (undefined4 *)puVar4[1];
    }
    else {
      param_3 = (undefined4 *)*puVar4;
      param_4 = puVar4;
    }
  }
  return param_4;
}


