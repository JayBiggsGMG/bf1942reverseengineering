/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIS1_EENSS_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 008a0584
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIS1_EENSS_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = __ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIS1_EEPNSS_4nodeERKT_SW_SW_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if (iVar4 != param_2 + 4) {
    bVar3 = true;
    if (*(int *)(iVar4 + 0xc) <= (int)*param_3) {
      bVar2 = false;
      uVar1 = *param_3 ^ *(uint *)(iVar4 + 0xc);
      if ((-1 < (longlong)((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & *param_3) << 0x20)) &&
         (*(byte *)(param_3 + 1) < *(byte *)(iVar4 + 0x10))) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar3 = false;
      }
    }
    if (!bVar3) {
      *param_1 = iVar4;
      return;
    }
  }
  *param_1 = param_2 + 4;
  return;
}


