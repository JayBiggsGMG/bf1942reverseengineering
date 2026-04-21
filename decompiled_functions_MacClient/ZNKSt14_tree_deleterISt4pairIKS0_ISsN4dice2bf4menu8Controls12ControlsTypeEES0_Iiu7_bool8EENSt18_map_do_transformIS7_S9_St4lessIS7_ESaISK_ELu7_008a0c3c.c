/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIS7_EEPNSS_4nodeERKT_SW_SW_
 * Entry: 008a0c3c
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIS7_EEPNSS_4nodeERKT_SW_SW_
          (undefined4 param_1,string *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 uStack00000018;
  
  uStack00000018 = param_1;
  while (puVar4 = param_3, puVar4 != (undefined4 *)0x0) {
    bVar2 = true;
    lVar3 = std::string::compare((string *)(puVar4 + 3),param_2);
    if (-1 < lVar3 << 0x20) {
      bVar1 = false;
      lVar3 = std::string::compare(param_2,(string *)(puVar4 + 3));
      if (-1 < lVar3 << 0x20) {
        if ((int)puVar4[6] < *(int *)(param_2 + 0xc)) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (bVar2) {
      param_3 = (undefined4 *)puVar4[1];
    }
    else {
      param_3 = (undefined4 *)*puVar4;
      param_4 = puVar4;
    }
  }
  return param_4;
}


