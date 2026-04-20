/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS7_S9_EERSK_RKT_
 * Entry: 008a0244
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS7_S9_EERSK_RKT_
              (undefined8 param_1,string *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  string *this;
  longlong lVar4;
  uint uVar5;
  undefined1 local_70;
  undefined1 local_6f [3];
  uint local_6c;
  int local_68;
  undefined4 local_60;
  undefined1 local_5c;
  string asStack_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  
  uVar3 = __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIS7_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_1,param_2,&local_6c,&local_70,local_6f);
  uVar5 = local_6c;
  if (local_6c != 0) {
    local_68 = (int)param_1 + 8;
    this = (string *)(local_6c + 0xc);
    bVar2 = true;
    lVar4 = std::string::compare(this,param_2);
    if (-1 < lVar4 << 0x20) {
      bVar1 = false;
      lVar4 = std::string::compare(param_2,this);
      if ((-1 < lVar4 << 0x20) && (*(int *)(uVar5 + 0x18) < *(int *)(param_2 + 0xc))) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (!bVar2) goto LAB_008a0350;
  }
  local_60 = 0;
  local_5c = 0;
  std::string::string(asStack_58,param_2);
  local_4c = *(undefined4 *)(param_2 + 0xc);
  local_48 = local_60;
  local_44 = local_5c;
  uVar5 = __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
                    (param_1,uVar3,local_70,local_6f[0],asStack_58);
  std::string::~string(asStack_58);
  local_6c = uVar5;
LAB_008a0350:
  return local_6c + 0xc;
}


