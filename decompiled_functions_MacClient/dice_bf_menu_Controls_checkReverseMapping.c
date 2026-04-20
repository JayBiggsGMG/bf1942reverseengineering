/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::checkReverseMapping
 * Entry: 00488c44
 * Naming: semantic
 */


/* dice::bf::menu::Controls::checkReverseMapping(std::string,
   dice::bf::menu::Controls::ControlsType, int, __bool8) */

undefined8 __thiscall
dice::bf::menu::Controls::checkReverseMapping
          (Controls *this,string *param_2,undefined8 param_3,undefined4 param_4,undefined1 param_5)

{
  longlong lVar1;
  int iVar2;
  string *psStack0000001c;
  undefined4 uStack00000024;
  undefined1 uStack0000002b;
  Controls *local_dc;
  Controls *local_d8;
  Controls *local_d4;
  Controls *local_d0;
  Controls *local_cc;
  Controls *local_c8;
  Controls *local_c4;
  Controls *local_c0;
  Controls *local_bc;
  Controls *local_b8;
  Controls *local_b4;
  Controls *local_b0;
  Controls *local_ac;
  undefined4 local_a8;
  Controls *local_a4;
  Controls *local_a0;
  Controls *local_9c;
  Controls *local_98;
  undefined4 local_90;
  undefined1 local_8c;
  string asStack_88 [16];
  string asStack_78 [16];
  string asStack_68 [16];
  string asStack_58 [88];
  
  lVar1 = 0;
  psStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack0000002b = param_5;
  while( true ) {
    iVar2 = (int)lVar1;
    if (4 < iVar2) break;
    std::string::string(asStack_88,psStack0000001c);
    std::make_pair<std::string,dice::bf::menu::Controls::ControlsType>(asStack_78,asStack_88,lVar1);
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIS7_EENSS_18__generic_iteratorILu7__bool80EEERKT_
              (&local_dc,this + 0x140c,asStack_78);
    std::string::~string(asStack_78);
    std::string::~string(asStack_88);
    local_d0 = this + 0x1410;
    local_9c = local_d0;
    if (local_dc != local_d0) {
      if ((iVar2 == 1) || (iVar2 == 0)) {
        unSetKey(this,*(undefined4 *)(local_dc + 0x1c),local_dc[0x20]);
      }
      local_ac = local_dc;
      local_cc = local_dc;
      local_b8 = local_dc;
      __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE5eraseENSS_18__generic_iteratorILu7__bool81EEE
                (this + 0x140c,local_dc);
    }
    lVar1 = lVar1 + 1;
  }
  local_a8 = uStack00000024;
  local_90 = uStack00000024;
  local_8c = uStack0000002b;
  __ZNKSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIS1_EENSS_18__generic_iteratorILu7__bool80EEERKT_
            (&local_d8,this + 0x1418,&local_90);
  local_c8 = this + 0x141c;
  if (local_d8 != local_c8) {
    local_98 = local_c8;
    for (lVar1 = 0; (int)lVar1 < 5; lVar1 = lVar1 + 1) {
      std::string::string(asStack_68,(string *)(local_d8 + 0x14));
      std::make_pair<std::string,dice::bf::menu::Controls::ControlsType>
                (asStack_58,asStack_68,lVar1);
      __ZNKSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE4findIS7_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                (&local_d4,this + 0x140c,asStack_58);
      std::string::~string(asStack_58);
      std::string::~string(asStack_68);
      local_c4 = this + 0x1410;
      if (local_d4 != local_c4) {
        local_a4 = local_d4;
        local_c0 = local_d4;
        local_b4 = local_d4;
        __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE5eraseENSS_18__generic_iteratorILu7__bool81EEE
                  (this + 0x140c,local_d4);
      }
    }
    local_a0 = local_d8;
    local_bc = local_d8;
    local_b0 = local_d8;
    __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE5eraseENSS_18__generic_iteratorILu7__bool81EEE
              (this + 0x1418,local_d8);
  }
  return 1;
}


