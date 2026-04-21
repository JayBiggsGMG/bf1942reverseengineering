/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS1_S9_EERSK_RKT_
 * Entry: 008a0430
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS1_S9_EERSK_RKT_
              (undefined8 param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined1 local_80;
  undefined1 local_7f [3];
  uint local_7c;
  undefined4 local_78;
  int local_74;
  string local_70 [12];
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c;
  string asStack_58 [12];
  undefined4 local_4c;
  
  local_78 = __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS1_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                       (param_1,param_2,&local_7c,&local_80,local_7f);
  if (local_7c != 0) {
    local_74 = (int)param_1 + 8;
    bVar2 = true;
    if ((int)*param_2 <= *(int *)(local_7c + 0xc)) {
      bVar1 = false;
      uVar3 = *(uint *)(local_7c + 0xc) ^ *param_2;
      if ((-1 < (longlong)
                ((longlong)((int)uVar3 >> 1) - (ulonglong)(uVar3 & *(uint *)(local_7c + 0xc)) <<
                0x20)) && (*(byte *)(local_7c + 0x10) < *(byte *)(param_2 + 1))) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (!bVar2) goto LAB_008a0570;
  }
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_70 + uVar3 * 4) = 0;
  }
  local_64 = 0;
  local_60 = *param_2;
  local_5c = *(undefined1 *)(param_2 + 1);
  std::string::string(asStack_58,local_70);
  local_4c = local_64;
  uVar3 = __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
                    (param_1,local_78,local_80,local_7f[0],&local_60);
  std::string::~string(asStack_58);
  std::string::~string(local_70);
  local_7c = uVar3;
LAB_008a0570:
  return local_7c + 0xc;
}


