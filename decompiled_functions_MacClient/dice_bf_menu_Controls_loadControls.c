/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::loadControls
 * Entry: 00488e0c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::loadControls(char*, int, dice::bf::menu::ControlsInput*, __bool8,
   dice::bf::menu::Controls::ControlsType, __bool8) */

undefined1 __thiscall
dice::bf::menu::Controls::loadControls
          (Controls *this,char *param_1,int param_2,int param_3,char param_5,undefined8 param_6,
          char param_7)

{
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar1;
  int iVar5;
  char cStack0000002b;
  int local_eb8;
  int local_eb4;
  int local_eb0;
  int local_eac;
  int local_ea8;
  int local_ea4;
  int local_ea0;
  undefined4 local_e9c;
  undefined4 local_e98;
  string *local_e94;
  undefined4 *local_e90;
  string *local_e8c;
  string *local_e88;
  string *local_e84;
  undefined4 *local_e80;
  string *local_e7c;
  string *local_e78;
  string *local_e74;
  uint local_e70;
  char *local_e6c;
  undefined4 local_e68;
  undefined4 local_e64;
  char *local_e60;
  undefined4 local_e5c;
  undefined4 local_e58;
  char *local_e54;
  undefined4 local_e50;
  undefined4 local_e4c;
  char *local_e48;
  undefined4 local_e44;
  undefined4 local_e40;
  string *local_e3c;
  uint local_e38;
  string *local_e34;
  uint local_e30;
  string *local_e2c;
  string *local_e28;
  string *local_e24;
  string *local_e20;
  string *local_e1c;
  string *local_e18;
  string *local_e14;
  string *local_e10;
  string *local_e0c;
  int local_e08;
  undefined4 *local_e04;
  undefined4 *local_e00;
  undefined4 *local_dfc;
  int local_df8;
  string *local_df4;
  string *local_df0;
  string *local_dec;
  string *local_de8;
  string *local_de4;
  string *local_de0;
  string *local_ddc;
  string *local_dd8;
  string *local_dd4;
  string *local_dd0;
  string *local_dcc;
  string *local_dc8;
  string *local_dc4;
  string *local_dc0;
  string *local_dbc;
  string *local_db8;
  string *local_db4;
  string *local_db0;
  string *local_dac;
  int local_da8;
  undefined4 *local_da4;
  undefined4 *local_da0;
  undefined4 *local_d9c;
  int local_d98;
  string *local_d94;
  string *local_d90;
  string *local_d8c;
  string *local_d88;
  string *local_d84;
  string *local_d80;
  string *local_d7c;
  string *local_d78;
  string *local_d74;
  string *local_d70;
  string *local_d6c;
  string *local_d68;
  string *local_d64;
  string *local_d60;
  string *local_d5c;
  string *local_d58;
  string *local_d54;
  string *local_d50;
  string *local_d4c;
  string *local_d48;
  string *local_d44;
  string *local_d40;
  string *local_d3c;
  string *local_d38;
  string *local_d34;
  string *local_d30;
  string *local_d2c;
  string *local_d28;
  string *local_d24;
  string *local_d20;
  string *local_d1c;
  string *local_d18;
  string *local_d14;
  string *local_d10;
  string *local_d0c;
  string *local_d08;
  string *local_d04;
  string *local_d00;
  string *local_cfc;
  string *local_cf8;
  string *local_cf4;
  string *local_cf0;
  string *local_cec;
  string *local_ce8;
  string *local_ce4;
  string *local_ce0;
  string *local_cdc;
  string *local_cd8;
  string *local_cd4;
  string *local_cd0;
  string *local_ccc;
  string *local_cc8;
  string *local_cc4;
  string *local_cc0;
  string *local_cbc;
  string *local_cb8;
  string *local_cb4;
  string *local_cb0;
  string *local_cac;
  string *local_ca8;
  string *local_ca4;
  string *local_ca0;
  string *local_c9c;
  string *local_c98;
  string *local_c94;
  string *local_c90;
  undefined4 local_c8c;
  undefined4 local_c88;
  undefined4 local_c84;
  undefined4 local_c80;
  string *local_c7c;
  string *local_c78;
  string *local_c74;
  string *local_c70;
  string *local_c6c;
  string *local_c68;
  string *local_c64;
  string *local_c60;
  string *local_c5c;
  string *local_c58;
  string *local_c54;
  string *local_c50;
  string *local_c4c;
  string *local_c48;
  string *local_c44;
  string *local_c40;
  string *local_c3c;
  string *local_c38;
  string *local_c34;
  string *local_c30;
  string *local_c2c;
  string *local_c28;
  string *local_c24;
  string *local_c20;
  char *local_c18;
  undefined4 local_c14;
  undefined4 local_c10;
  Controls local_c0c;
  undefined4 local_c08;
  Controls local_c04;
  char *local_c00;
  undefined4 local_bfc;
  char *local_bf8;
  undefined4 local_bf4;
  undefined4 local_bf0;
  Controls local_bec;
  undefined4 local_be8;
  Controls local_be4;
  char *local_be0;
  undefined4 local_bdc;
  string asStack_bd8 [12];
  string local_bcc [8];
  string *local_bc4;
  string asStack_bc0 [12];
  string asStack_bb4 [12];
  string asStack_ba8 [12];
  string asStack_b9c [12];
  wstring awStack_b90 [12];
  string asStack_b84 [12];
  string asStack_b78 [16];
  string asStack_b68 [12];
  undefined4 local_b5c;
  string asStack_b58 [12];
  string asStack_b4c [12];
  wstring awStack_b40 [12];
  string asStack_b34 [12];
  string asStack_b28 [12];
  string asStack_b1c [12];
  wstring awStack_b10 [12];
  string asStack_b04 [12];
  string asStack_af8 [16];
  string asStack_ae8 [12];
  undefined4 local_adc;
  string asStack_ad8 [12];
  string asStack_acc [12];
  string asStack_ac0 [12];
  string asStack_ab4 [12];
  string asStack_aa8 [12];
  string asStack_a9c [12];
  string asStack_a90 [12];
  wstring awStack_a84 [12];
  string asStack_a78 [12];
  string asStack_a6c [12];
  wstring awStack_a60 [12];
  string asStack_a54 [12];
  string asStack_a48 [12];
  string asStack_a3c [12];
  wstring awStack_a30 [12];
  string asStack_a24 [12];
  string asStack_a18 [12];
  string asStack_a0c [12];
  wstring awStack_a00 [12];
  string asStack_9f4 [12];
  string asStack_9e8 [12];
  string asStack_9dc [12];
  string asStack_9d0 [12];
  string asStack_9c4 [12];
  string asStack_9b8 [12];
  string asStack_9ac [12];
  string asStack_9a0 [12];
  string asStack_994 [12];
  string asStack_988 [12];
  string asStack_97c [12];
  string asStack_970 [12];
  string asStack_964 [12];
  string asStack_958 [12];
  wstring awStack_94c [12];
  string asStack_940 [12];
  string asStack_934 [12];
  wstring awStack_928 [12];
  string asStack_91c [12];
  string asStack_910 [12];
  wstring awStack_904 [12];
  string asStack_8f8 [12];
  string asStack_8ec [12];
  wstring awStack_8e0 [12];
  string asStack_8d4 [12];
  string asStack_8c8 [12];
  wstring awStack_8bc [12];
  string asStack_8b0 [12];
  string asStack_8a4 [12];
  wstring awStack_898 [12];
  string asStack_88c [12];
  string asStack_880 [12];
  wstring awStack_874 [12];
  string asStack_868 [12];
  string asStack_85c [12];
  wstring awStack_850 [12];
  string asStack_844 [12];
  string asStack_838 [12];
  string asStack_82c [12];
  string asStack_820 [12];
  string asStack_814 [12];
  wstring awStack_808 [12];
  string asStack_7fc [12];
  string asStack_7f0 [12];
  string asStack_7e4 [12];
  wstring awStack_7d8 [12];
  string asStack_7cc [12];
  string asStack_7c0 [12];
  string asStack_7b4 [12];
  string asStack_7a8 [12];
  string asStack_79c [12];
  wstring awStack_790 [12];
  string asStack_784 [12];
  string asStack_778 [12];
  string asStack_76c [12];
  wstring awStack_760 [12];
  string asStack_754 [12];
  char acStack_748 [256];
  undefined1 auStack_648 [256];
  char acStack_548 [256];
  char acStack_448 [256];
  undefined1 auStack_348 [256];
  char acStack_248 [256];
  char acStack_148 [328];
  
  cStack0000002b = param_5;
  sVar2 = _strlen(param_1);
  std::string::string(asStack_bd8,param_1);
  iVar3 = std::string::find(asStack_bd8,"IDAxis",0);
  if (iVar3 == -1) {
    if (((int)sVar2 < 0xb) ||
       (((param_1[sVar2 - 1] != '1' || (param_1[sVar2 - 2] != ' ')) &&
        ((param_1[sVar2 - 2] != '1' || (param_1[sVar2 - 3] != ' ')))))) {
      this[0x20] = (Controls)0x0;
    }
    else {
      this[0x20] = (Controls)0x1;
    }
  }
  else if ((((int)sVar2 < 0xb) || (param_1[sVar2 - 1] != '1')) || (param_1[sVar2 - 2] != ' ')) {
    this[0x20] = (Controls)0x0;
  }
  else if (((param_1[sVar2 - 3] == '1') || (param_1[sVar2 - 3] == '0')) &&
          (param_1[sVar2 - 4] == ' ')) {
    this[0x20] = (Controls)0x1;
  }
  else {
    this[0x20] = (Controls)0x0;
  }
  local_e74 = local_bcc;
  local_e70 = 0;
  while (local_e70 < 3) {
    iVar3 = local_e70 * 4;
    local_e70 = local_e70 + 1;
    *(undefined4 *)(local_e74 + iVar3) = 0;
  }
  local_e2c = local_e74;
  if (cStack0000002b == '\0') {
    std::string::assign(local_bcc,"c_PI");
  }
  else {
    std::string::assign(local_bcc,"c_GI");
  }
  if (cStack0000002b == '\0') {
    if ((BF1942::gUnbindControlKey != '\0') &&
       ((pcVar4 = _strstr(param_1,"IDKey_LeftCtrl"), pcVar4 != (char *)0x0 ||
        (pcVar4 = _strstr(param_1,"IDKey_RightCtrl"), pcVar4 != (char *)0x0)))) {
      std::string::~string(local_bcc);
      std::string::~string(asStack_bd8);
      return 1;
    }
    iVar3 = _sscanf(param_1,"ControlMap.addKeyToTriggerMapping c_PI%s IDFKeyboard %s",auStack_648,
                    acStack_548);
    if (iVar3 == 2) {
      if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
        local_dc0 = local_bc4;
        local_dc4 = local_bc4;
      }
      else {
        local_dc8 = local_bcc + 1;
        local_dc4 = local_dc8;
      }
      local_dbc = local_dc4;
      _sprintf(acStack_748,"%s%s",local_dc4,auStack_648);
      for (local_eac = 0; local_eac < param_2; local_eac = local_eac + 1) {
        iVar3 = std::string::compare((string *)(param_3 + local_eac * 0x1c),acStack_748);
        if (iVar3 == 0) {
          *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_eac * 0x1c + 0x18);
          if (param_7 == '\0') {
            std::string::string(asStack_b28,acStack_548);
            local_db8 = asStack_b28;
            checkReverseMapping(this,local_db8,param_6,*(undefined4 *)(this + 0x1c),this[0x20]);
            std::string::~string(asStack_b28);
          }
          std::string::string(asStack_b1c,acStack_548);
          local_db4 = asStack_b1c;
          getKeyString(awStack_b10,this,local_db4,0);
          std::string::string(asStack_b04,acStack_548);
          local_db0 = asStack_b04;
          setKey(this,awStack_b10,local_db0,0);
          std::string::~string(asStack_b04);
          std::wstring::~wstring(awStack_b10);
          std::string::~string(asStack_b1c);
          if ((param_7 != '\0') && ((int)param_6 == 1)) {
            local_e54 = acStack_548;
            local_e50 = 1;
            local_e84 = asStack_af8;
            local_bf4 = 1;
            local_bf8 = local_e54;
            std::string::string(local_e84,local_e54);
            local_dac = asStack_af8;
            *(undefined4 *)(local_e84 + 0xc) = local_bf4;
            local_bec = this[0x20];
            local_e4c = *(undefined4 *)(this + 0x1c);
            local_bf0 = local_e4c;
            local_da8 = __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS7_S9_EERSK_RKT_
                                  (this + 0x140c,local_dac);
            local_e80 = (undefined4 *)(local_da8 + 0x10);
            *local_e80 = local_bf0;
            *(Controls *)(local_da8 + 0x14) = local_bec;
            local_da4 = local_e80;
            std::string::~string(asStack_af8);
            local_e48 = acStack_548;
            local_e44 = 1;
            local_e7c = asStack_ae8;
            local_bdc = 1;
            local_be0 = local_e48;
            std::string::string(local_e7c,local_e48);
            local_da0 = &local_be8;
            *(undefined4 *)(local_e7c + 0xc) = local_bdc;
            local_be4 = this[0x20];
            local_e40 = *(undefined4 *)(this + 0x1c);
            local_d9c = local_da0;
            local_be8 = local_e40;
            local_d98 = __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS1_S9_EERSK_RKT_
                                  (this + 0x1418,&local_be8);
            local_e78 = (string *)(local_d98 + 8);
            local_d8c = asStack_ae8;
            local_d94 = local_e78;
            local_d90 = local_e78;
            std::string::assign(local_e78,local_d8c);
            local_d88 = asStack_ae8;
            *(undefined4 *)(local_e78 + 0xc) = local_adc;
            std::string::~string(asStack_ae8);
          }
          std::string::~string(local_bcc);
          std::string::~string(asStack_bd8);
          return 1;
        }
      }
    }
    else {
      iVar3 = _sscanf(param_1,"ControlMap.addAxisToTriggerMapping c_PI%s c_PI%s IDFMouse IDAxis_2",
                      auStack_648,auStack_348);
      if (iVar3 == 2) {
        if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
          local_d7c = local_bc4;
          local_d80 = local_bc4;
        }
        else {
          local_d84 = local_bcc + 1;
          local_d80 = local_d84;
        }
        local_d78 = local_d80;
        _sprintf(acStack_748,"%s%s",local_d80,auStack_648);
        if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
          local_d6c = local_bc4;
          local_d70 = local_bc4;
        }
        else {
          local_d74 = local_bcc + 1;
          local_d70 = local_d74;
        }
        local_d68 = local_d70;
        _sprintf(acStack_448,"%s%s",local_d70,auStack_348);
        for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
          lVar1 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_748);
          if (lVar1 == 0) {
            *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
            std::string::string(asStack_ad8,"MWheelUp");
            local_d64 = asStack_ad8;
            ref2::Locale::getWideLocale(asStack_acc);
            std::string::string(asStack_ac0,"MWheelUp");
            local_d60 = asStack_ac0;
            setKey(this,asStack_acc,local_d60,0);
            std::string::~string(asStack_ac0);
            std::wstring::~wstring((wstring *)asStack_acc);
            std::string::~string(asStack_ad8);
          }
          lVar1 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_448);
          if (lVar1 == 0) {
            *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
            std::string::string(asStack_ab4,"MWheelDown");
            local_d5c = asStack_ab4;
            ref2::Locale::getWideLocale(asStack_aa8);
            std::string::string(asStack_a9c,"MWheelDown");
            local_d58 = asStack_a9c;
            setKey(this,asStack_aa8,local_d58,0);
            std::string::~string(asStack_a9c);
            std::wstring::~wstring((wstring *)asStack_aa8);
            std::string::~string(asStack_ab4);
          }
        }
      }
      else {
        iVar3 = _sscanf(param_1,"ControlMap.addButtonToTriggerMapping c_PI%s IDFMouse %s",
                        auStack_648,acStack_548);
        if (iVar3 == 2) {
          if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
            local_d4c = local_bc4;
            local_d50 = local_bc4;
          }
          else {
            local_d54 = local_bcc + 1;
            local_d50 = local_d54;
          }
          local_d48 = local_d50;
          _sprintf(acStack_748,"%s%s",local_d50,auStack_648);
          for (local_ea8 = 0; local_ea8 < param_2; local_ea8 = local_ea8 + 1) {
            lVar1 = std::string::compare((string *)(param_3 + local_ea8 * 0x1c),acStack_748);
            if (lVar1 == 0) {
              *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_ea8 * 0x1c + 0x18);
              std::string::string(asStack_a90,acStack_548);
              local_d44 = asStack_a90;
              getKeyString(awStack_a84,this,local_d44,0);
              ref2::formatString((char *)asStack_a78,"Mouse_%s",acStack_548);
              setKey(this,awStack_a84,asStack_a78,0);
              std::string::~string(asStack_a78);
              std::wstring::~wstring(awStack_a84);
              std::string::~string(asStack_a90);
              std::string::~string(local_bcc);
              std::string::~string(asStack_bd8);
              return 1;
            }
          }
        }
        else {
          iVar3 = _sscanf(param_1,
                          "ControlMap.addButtonToTriggerMapping c_PI%s IDFGameController_0 %s",
                          auStack_648,acStack_548);
          if (iVar3 == 2) {
            if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
              local_d38 = local_bc4;
              local_d3c = local_bc4;
            }
            else {
              local_d40 = local_bcc + 1;
              local_d3c = local_d40;
            }
            local_d34 = local_d3c;
            _sprintf(acStack_748,"%s%s",local_d3c,auStack_648);
            for (local_ea4 = 0; local_ea4 < param_2; local_ea4 = local_ea4 + 1) {
              lVar1 = std::string::compare((string *)(param_3 + local_ea4 * 0x1c),acStack_748);
              if (lVar1 == 0) {
                *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_ea4 * 0x1c + 0x18);
                std::string::string(asStack_a6c,acStack_548);
                local_d30 = asStack_a6c;
                getKeyString(awStack_a60,this,local_d30,1);
                ref2::formatString((char *)asStack_a54,"Joystick_%s",acStack_548);
                setKey(this,awStack_a60,asStack_a54,0);
                std::string::~string(asStack_a54);
                std::wstring::~wstring(awStack_a60);
                std::string::~string(asStack_a6c);
                std::string::~string(local_bcc);
                std::string::~string(asStack_bd8);
                return 1;
              }
            }
          }
          else {
            iVar3 = _sscanf(param_1,"ControlMap.addKeysToAxisMapping c_PI%s IDFKeyboard %s %s",
                            auStack_648,acStack_548,acStack_248);
            if (iVar3 == 3) {
              if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
                local_d24 = local_bc4;
                local_d28 = local_bc4;
              }
              else {
                local_d2c = local_bcc + 1;
                local_d28 = local_d2c;
              }
              local_d20 = local_d28;
              _sprintf(acStack_748,"%s%s",local_d28,auStack_648);
              for (local_ea0 = 0; local_ea0 < param_2; local_ea0 = local_ea0 + 1) {
                iVar3 = std::string::compare((string *)(param_3 + local_ea0 * 0x1c),acStack_748);
                if (iVar3 == 0) {
                  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_ea0 * 0x1c + 0x18);
                  if (param_7 == '\0') {
                    std::string::string(asStack_a48,acStack_548);
                    local_d1c = asStack_a48;
                    checkReverseMapping(this,local_d1c,param_6,*(undefined4 *)(this + 0x1c),
                                        this[0x20]);
                    std::string::~string(asStack_a48);
                  }
                  std::string::string(asStack_a3c,acStack_548);
                  local_d18 = asStack_a3c;
                  getKeyString(awStack_a30,this,local_d18,0);
                  std::string::string(asStack_a24,acStack_548);
                  local_d14 = asStack_a24;
                  setKey(this,awStack_a30,local_d14,0);
                  std::string::~string(asStack_a24);
                  std::wstring::~wstring(awStack_a30);
                  std::string::~string(asStack_a3c);
                  *(int *)(this + 0x1c) = *(int *)(param_3 + local_ea0 * 0x1c + 0x18) + 1;
                  if (param_7 == '\0') {
                    std::string::string(asStack_a18,acStack_248);
                    local_d10 = asStack_a18;
                    checkReverseMapping(this,local_d10,param_6,*(undefined4 *)(this + 0x1c),
                                        this[0x20]);
                    std::string::~string(asStack_a18);
                  }
                  std::string::string(asStack_a0c,acStack_248);
                  local_d0c = asStack_a0c;
                  getKeyString(awStack_a00,this,local_d0c,0);
                  std::string::string(asStack_9f4,acStack_248);
                  local_d08 = asStack_9f4;
                  setKey(this,awStack_a00,local_d08,0);
                  std::string::~string(asStack_9f4);
                  std::wstring::~wstring(awStack_a00);
                  std::string::~string(asStack_a0c);
                  std::string::~string(local_bcc);
                  std::string::~string(asStack_bd8);
                  return 1;
                }
              }
            }
            else {
              iVar3 = _sscanf(param_1,"ControlMap.addAxisToAxisMapping c_PI%s IDFMouse %s %d",
                              auStack_648,acStack_548,&local_eb8);
              if (iVar3 == 3) {
                if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
                  local_cfc = local_bc4;
                  local_d00 = local_bc4;
                }
                else {
                  local_d04 = local_bcc + 1;
                  local_d00 = local_d04;
                }
                local_cf8 = local_d00;
                _sprintf(acStack_748,"%s%s",local_d00,auStack_648);
                for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                  lVar1 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_748);
                  if (lVar1 == 0) {
                    iVar5 = _strcmp(acStack_548,"IDAxis_2");
                    if (iVar5 == 0) {
                      if (local_eb8 == 0) {
                        *(undefined4 *)(this + 0x1c) =
                             *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                        std::string::string(asStack_9e8,"MWheelUp");
                        local_cf4 = asStack_9e8;
                        ref2::Locale::getWideLocale(asStack_9dc);
                        std::string::string(asStack_9d0,"MWheelUp");
                        local_cf0 = asStack_9d0;
                        setKey(this,asStack_9dc,local_cf0,0);
                        std::string::~string(asStack_9d0);
                        std::wstring::~wstring((wstring *)asStack_9dc);
                        std::string::~string(asStack_9e8);
                        *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                        std::string::string(asStack_9c4,"MWheelDown");
                        local_cec = asStack_9c4;
                        ref2::Locale::getWideLocale(asStack_9b8);
                        std::string::string(asStack_9ac,"MWheelDown");
                        local_ce8 = asStack_9ac;
                        setKey(this,asStack_9b8,local_ce8,0);
                        std::string::~string(asStack_9ac);
                        std::wstring::~wstring((wstring *)asStack_9b8);
                        std::string::~string(asStack_9c4);
                      }
                      else {
                        *(undefined4 *)(this + 0x1c) =
                             *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                        std::string::string(asStack_9a0,"MWheelDown");
                        local_ce4 = asStack_9a0;
                        ref2::Locale::getWideLocale(asStack_994);
                        std::string::string(asStack_988,"MWheelDown");
                        local_ce0 = asStack_988;
                        setKey(this,asStack_994,local_ce0,0);
                        std::string::~string(asStack_988);
                        std::wstring::~wstring((wstring *)asStack_994);
                        std::string::~string(asStack_9a0);
                        *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                        std::string::string(asStack_97c,"MWheelUp");
                        local_cdc = asStack_97c;
                        ref2::Locale::getWideLocale(asStack_970);
                        std::string::string(asStack_964,"MWheelUp");
                        local_cd8 = asStack_964;
                        setKey(this,asStack_970,local_cd8,0);
                        std::string::~string(asStack_964);
                        std::wstring::~wstring((wstring *)asStack_970);
                        std::string::~string(asStack_97c);
                      }
                    }
                    else {
                      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                      std::string::string(asStack_958,acStack_548);
                      local_cd4 = asStack_958;
                      getKeyString(awStack_94c,this,local_cd4,0);
                      ref2::formatString((char *)asStack_940,"Mouse_%s",acStack_548);
                      setKey(this,awStack_94c,asStack_940,0);
                      std::string::~string(asStack_940);
                      std::wstring::~wstring(awStack_94c);
                      std::string::~string(asStack_958);
                      if (this[0x20] == (Controls)0x0) {
                        this[*(int *)(this + 0x1c) + 0x12c0] = (Controls)0x0;
                      }
                      else {
                        this[*(int *)(this + 0x1c) + 0x1313] = (Controls)0x0;
                      }
                      *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                      std::string::string(asStack_934,acStack_548);
                      local_cd0 = asStack_934;
                      getKeyString(awStack_928,this,local_cd0,0);
                      ref2::formatString((char *)asStack_91c,"Mouse_%s",acStack_548);
                      setKey(this,awStack_928,asStack_91c,0);
                      std::string::~string(asStack_91c);
                      std::wstring::~wstring(awStack_928);
                      std::string::~string(asStack_934);
                    }
                    std::string::~string(local_bcc);
                    std::string::~string(asStack_bd8);
                    return 1;
                  }
                }
              }
              else {
                iVar3 = _sscanf(param_1,"ControlMap.addButtonsToAxisMapping c_PI%s IDFMouse %s %s",
                                auStack_648,acStack_548,acStack_248);
                if (iVar3 == 3) {
                  if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
                    local_cc4 = local_bc4;
                    local_cc8 = local_bc4;
                  }
                  else {
                    local_ccc = local_bcc + 1;
                    local_cc8 = local_ccc;
                  }
                  local_cc0 = local_cc8;
                  _sprintf(acStack_748,"%s%s",local_cc8,auStack_648);
                  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                    iVar5 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_748);
                    if (iVar5 == 0) {
                      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                      std::string::string(asStack_910,acStack_548);
                      local_cbc = asStack_910;
                      getKeyString(awStack_904,this,local_cbc,0);
                      ref2::formatString((char *)asStack_8f8,"Mouse_%s",acStack_548);
                      setKey(this,awStack_904,asStack_8f8,0);
                      std::string::~string(asStack_8f8);
                      std::wstring::~wstring(awStack_904);
                      std::string::~string(asStack_910);
                      *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                      std::string::string(asStack_8ec,acStack_248);
                      local_cb8 = asStack_8ec;
                      getKeyString(awStack_8e0,this,local_cb8,0);
                      ref2::formatString((char *)asStack_8d4,"Mouse_%s",acStack_248);
                      setKey(this,awStack_8e0,asStack_8d4,0);
                      std::string::~string(asStack_8d4);
                      std::wstring::~wstring(awStack_8e0);
                      std::string::~string(asStack_8ec);
                      std::string::~string(local_bcc);
                      std::string::~string(asStack_bd8);
                      return 1;
                    }
                  }
                }
                else {
                  iVar3 = _sscanf(param_1,
                                  "ControlMap.addButtonsToAxisMapping c_PI%s IDFGameController_0 %s %s"
                                  ,auStack_648,acStack_548,acStack_248);
                  if (iVar3 == 3) {
                    if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0)
                    {
                      local_cac = local_bc4;
                      local_cb0 = local_bc4;
                    }
                    else {
                      local_cb4 = local_bcc + 1;
                      local_cb0 = local_cb4;
                    }
                    local_ca8 = local_cb0;
                    _sprintf(acStack_748,"%s%s",local_cb0,auStack_648);
                    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                      lVar1 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_748);
                      if (lVar1 == 0) {
                        *(undefined4 *)(this + 0x1c) =
                             *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                        std::string::string(asStack_8c8,acStack_548);
                        local_ca4 = asStack_8c8;
                        getKeyString(awStack_8bc,this,local_ca4,1);
                        ref2::formatString((char *)asStack_8b0,"Joystick_%s",acStack_548);
                        setKey(this,awStack_8bc,asStack_8b0,0);
                        std::string::~string(asStack_8b0);
                        std::wstring::~wstring(awStack_8bc);
                        std::string::~string(asStack_8c8);
                        *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                        std::string::string(asStack_8a4,acStack_248);
                        local_ca0 = asStack_8a4;
                        getKeyString(awStack_898,this,local_ca0,1);
                        ref2::formatString((char *)asStack_88c,"Joystick_%s",acStack_248);
                        setKey(this,awStack_898,asStack_88c,0);
                        std::string::~string(asStack_88c);
                        std::wstring::~wstring(awStack_898);
                        std::string::~string(asStack_8a4);
                        std::string::~string(local_bcc);
                        std::string::~string(asStack_bd8);
                        return 1;
                      }
                    }
                  }
                  else {
                    iVar3 = _sscanf(param_1,
                                    "ControlMap.addAxisToAxisMapping c_PI%s IDFGameController_0 %s %d"
                                    ,auStack_648,acStack_548,&local_eb8);
                    if (iVar3 == 3) {
                      if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0
                         ) {
                        local_c94 = local_bc4;
                        local_c98 = local_bc4;
                      }
                      else {
                        local_c9c = local_bcc + 1;
                        local_c98 = local_c9c;
                      }
                      local_c90 = local_c98;
                      _sprintf(acStack_748,"%s%s",local_c98,auStack_648);
                      for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                        lVar1 = std::string::compare((string *)(param_3 + iVar3 * 0x1c),acStack_748)
                        ;
                        if (lVar1 == 0) {
                          iVar5 = _stricmp(acStack_548,"IDAxis_1");
                          if ((iVar5 == 0) || (iVar5 = _stricmp(acStack_548,"IDAxis_2"), iVar5 == 0)
                             ) {
                            if (local_eb8 == 0) {
                              local_c8c = 2;
                            }
                            else {
                              local_c8c = 1;
                            }
                            local_e9c = local_c8c;
                            if (local_eb8 == 0) {
                              local_c88 = 1;
                            }
                            else {
                              local_c88 = 2;
                            }
                            local_e98 = local_c88;
                          }
                          else {
                            if (local_eb8 == 0) {
                              local_c84 = 1;
                            }
                            else {
                              local_c84 = 2;
                            }
                            local_e9c = local_c84;
                            if (local_eb8 == 0) {
                              local_c80 = 2;
                            }
                            else {
                              local_c80 = 1;
                            }
                            local_e98 = local_c80;
                          }
                          *(undefined4 *)(this + 0x1c) =
                               *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                          std::string::string(asStack_880,acStack_548);
                          local_c7c = asStack_880;
                          getKeyString(awStack_874,this,local_c7c,local_e9c);
                          ref2::formatString((char *)asStack_868,"Joystick_%s",acStack_548);
                          setKey(this,awStack_874,asStack_868,0);
                          std::string::~string(asStack_868);
                          std::wstring::~wstring(awStack_874);
                          std::string::~string(asStack_880);
                          lVar1 = _stricmp(acStack_548,"IDAxis_1");
                          if ((lVar1 == 0) || (iVar5 = _stricmp(acStack_548,"IDAxis_2"), iVar5 == 0)
                             ) {
                            if (this[0x20] == (Controls)0x0) {
                              this[*(int *)(this + 0x1c) + 0x12c0] = (Controls)(local_eb8 != 0);
                              this[*(int *)(this + 0x1c) + 0x12c1] = (Controls)(local_eb8 == 0);
                            }
                            else {
                              this[*(int *)(this + 0x1c) + 0x1313] = (Controls)(local_eb8 != 0);
                              this[*(int *)(this + 0x1c) + 0x1314] = (Controls)(local_eb8 == 0);
                            }
                          }
                          else if (this[0x20] == (Controls)0x0) {
                            this[*(int *)(this + 0x1c) + 0x12c0] = (Controls)(local_eb8 == 0);
                            this[*(int *)(this + 0x1c) + 0x12c1] = (Controls)(local_eb8 != 0);
                          }
                          else {
                            this[*(int *)(this + 0x1c) + 0x1313] = (Controls)(local_eb8 == 0);
                            this[*(int *)(this + 0x1c) + 0x1314] = (Controls)(local_eb8 != 0);
                          }
                          *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                          std::string::string(asStack_85c,acStack_548);
                          local_c78 = asStack_85c;
                          getKeyString(awStack_850,this,local_c78,local_e98);
                          ref2::formatString((char *)asStack_844,"Joystick_%s",acStack_548);
                          setKey(this,awStack_850,asStack_844,0);
                          std::string::~string(asStack_844);
                          std::wstring::~wstring(awStack_850);
                          std::string::~string(asStack_85c);
                          std::string::~string(local_bcc);
                          std::string::~string(asStack_bd8);
                          return 1;
                        }
                      }
                    }
                    else {
                      iVar3 = _sscanf(param_1,
                                      "ControlMap.addKeyAndButtonToAxisMapping c_PI%s IDFKeyboard %s %s %s"
                                      ,auStack_648,acStack_548,acStack_148,acStack_248);
                      if (iVar3 == 4) {
                        if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) <
                            0) {
                          local_c6c = local_bc4;
                          local_c70 = local_bc4;
                        }
                        else {
                          local_c74 = local_bcc + 1;
                          local_c70 = local_c74;
                        }
                        local_c68 = local_c70;
                        _sprintf(acStack_748,"%s%s",local_c70,auStack_648);
                        for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                          lVar1 = std::string::compare
                                            ((string *)(param_3 + iVar3 * 0x1c),acStack_748);
                          if (lVar1 == 0) {
                            local_e3c = asStack_bc0;
                            local_e38 = 0;
                            while (local_e38 < 3) {
                              iVar5 = local_e38 * 4;
                              local_e38 = local_e38 + 1;
                              *(undefined4 *)(local_e3c + iVar5) = 0;
                            }
                            local_c64 = local_e3c;
                            iVar5 = _strcmp(acStack_148,"IDFMouse");
                            if (iVar5 == 0) {
                              ref2::formatString((char *)asStack_838,"Mouse_%s",acStack_248);
                              std::string::assign(asStack_bc0,asStack_838);
                              std::string::~string(asStack_838);
                            }
                            else {
                              ref2::formatString((char *)asStack_82c,"Joystick_%s",acStack_248);
                              std::string::assign(asStack_bc0,asStack_82c);
                              std::string::~string(asStack_82c);
                            }
                            *(undefined4 *)(this + 0x1c) =
                                 *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                            if (param_7 == '\0') {
                              std::string::string(asStack_820,acStack_548);
                              local_c60 = asStack_820;
                              checkReverseMapping(this,local_c60,param_6,
                                                  *(undefined4 *)(this + 0x1c),this[0x20]);
                              std::string::~string(asStack_820);
                            }
                            std::string::string(asStack_814,acStack_548);
                            local_c5c = asStack_814;
                            getKeyString(awStack_808,this,local_c5c,0);
                            std::string::string(asStack_7fc,acStack_548);
                            local_c58 = asStack_7fc;
                            setKey(this,awStack_808,local_c58,0);
                            std::string::~string(asStack_7fc);
                            std::wstring::~wstring(awStack_808);
                            std::string::~string(asStack_814);
                            *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                            if (param_7 == '\0') {
                              std::string::string(asStack_7f0,acStack_248);
                              local_c54 = asStack_7f0;
                              checkReverseMapping(this,local_c54,param_6,
                                                  *(undefined4 *)(this + 0x1c),this[0x20]);
                              std::string::~string(asStack_7f0);
                            }
                            std::string::string(asStack_7e4,acStack_248);
                            local_c50 = asStack_7e4;
                            getKeyString(awStack_7d8,this,local_c50,0);
                            std::string::string(asStack_7cc,asStack_bc0);
                            local_c4c = asStack_7cc;
                            setKey(this,awStack_7d8,local_c4c,0);
                            std::string::~string(asStack_7cc);
                            std::wstring::~wstring(awStack_7d8);
                            std::string::~string(asStack_7e4);
                            std::string::~string(asStack_bc0);
                            std::string::~string(local_bcc);
                            std::string::~string(asStack_bd8);
                            return 1;
                          }
                        }
                      }
                      else {
                        iVar3 = _sscanf(param_1,
                                        "ControlMap.addButtonAndKeyToAxisMapping c_PI%s %s %s IDFKeyboard %s"
                                        ,auStack_648,acStack_148,acStack_548,acStack_248);
                        if (iVar3 == 4) {
                          if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20)
                              < 0) {
                            local_c40 = local_bc4;
                            local_c44 = local_bc4;
                          }
                          else {
                            local_c48 = local_bcc + 1;
                            local_c44 = local_c48;
                          }
                          local_c3c = local_c44;
                          _sprintf(acStack_748,"%s%s",local_c44,auStack_648);
                          for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
                            lVar1 = std::string::compare
                                              ((string *)(param_3 + iVar3 * 0x1c),acStack_748);
                            if (lVar1 == 0) {
                              local_e34 = asStack_bb4;
                              local_e30 = 0;
                              while (local_e30 < 3) {
                                iVar5 = local_e30 * 4;
                                local_e30 = local_e30 + 1;
                                *(undefined4 *)(local_e34 + iVar5) = 0;
                              }
                              local_c38 = local_e34;
                              iVar5 = _strcmp(acStack_148,"IDFMouse");
                              if (iVar5 == 0) {
                                ref2::formatString((char *)asStack_7c0,"Mouse_%s",acStack_548);
                                std::string::assign(asStack_bb4,asStack_7c0);
                                std::string::~string(asStack_7c0);
                              }
                              else {
                                ref2::formatString((char *)asStack_7b4,"Joystick_%s",acStack_548);
                                std::string::assign(asStack_bb4,asStack_7b4);
                                std::string::~string(asStack_7b4);
                              }
                              *(undefined4 *)(this + 0x1c) =
                                   *(undefined4 *)(param_3 + iVar3 * 0x1c + 0x18);
                              if (param_7 == '\0') {
                                std::string::string(asStack_7a8,acStack_548);
                                local_c34 = asStack_7a8;
                                checkReverseMapping(this,local_c34,param_6,
                                                    *(undefined4 *)(this + 0x1c),this[0x20]);
                                std::string::~string(asStack_7a8);
                              }
                              std::string::string(asStack_79c,acStack_548);
                              local_c30 = asStack_79c;
                              getKeyString(awStack_790,this,local_c30,0);
                              std::string::string(asStack_784,asStack_bb4);
                              local_c2c = asStack_784;
                              setKey(this,awStack_790,local_c2c,0);
                              std::string::~string(asStack_784);
                              std::wstring::~wstring(awStack_790);
                              std::string::~string(asStack_79c);
                              *(int *)(this + 0x1c) = *(int *)(param_3 + iVar3 * 0x1c + 0x18) + 1;
                              if (param_7 == '\0') {
                                std::string::string(asStack_778,acStack_248);
                                local_c28 = asStack_778;
                                checkReverseMapping(this,local_c28,param_6,
                                                    *(undefined4 *)(this + 0x1c),this[0x20]);
                                std::string::~string(asStack_778);
                              }
                              std::string::string(asStack_76c,acStack_248);
                              local_c24 = asStack_76c;
                              getKeyString(awStack_760,this,local_c24,0);
                              std::string::string(asStack_754,acStack_248);
                              local_c20 = asStack_754;
                              setKey(this,awStack_760,local_c20,0);
                              std::string::~string(asStack_754);
                              std::wstring::~wstring(awStack_760);
                              std::string::~string(asStack_76c);
                              std::string::~string(asStack_bb4);
                              std::string::~string(local_bcc);
                              std::string::~string(asStack_bd8);
                              return 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = _sscanf(param_1,"ControlMap.addKeyToTriggerMapping c_GI%s IDFKeyboard %s",auStack_648,
                    acStack_548);
    if (iVar3 == 2) {
      if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
        local_e20 = local_bc4;
        local_e24 = local_bc4;
      }
      else {
        local_e28 = local_bcc + 1;
        local_e24 = local_e28;
      }
      local_e1c = local_e24;
      _sprintf(acStack_748,"%s%s",local_e24,auStack_648);
      for (local_eb4 = 0; local_eb4 < param_2; local_eb4 = local_eb4 + 1) {
        iVar3 = std::string::compare((string *)(param_3 + local_eb4 * 0x1c),acStack_748);
        if (iVar3 == 0) {
          *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_eb4 * 0x1c + 0x18);
          if (param_7 == '\0') {
            std::string::string(asStack_ba8,acStack_548);
            local_e18 = asStack_ba8;
            checkReverseMapping(this,local_e18,param_6,*(undefined4 *)(this + 0x1c),this[0x20]);
            std::string::~string(asStack_ba8);
          }
          std::string::string(asStack_b9c,acStack_548);
          local_e14 = asStack_b9c;
          getKeyString(awStack_b90,this,local_e14,0);
          std::string::string(asStack_b84,acStack_548);
          local_e10 = asStack_b84;
          setKey(this,awStack_b90,local_e10,0);
          std::string::~string(asStack_b84);
          std::wstring::~wstring(awStack_b90);
          std::string::~string(asStack_b9c);
          if ((param_7 != '\0') && ((int)param_6 == 0)) {
            local_e6c = acStack_548;
            local_e68 = 0;
            local_e94 = asStack_b78;
            local_c14 = 0;
            local_c18 = local_e6c;
            std::string::string(local_e94,local_e6c);
            local_e0c = asStack_b78;
            *(undefined4 *)(local_e94 + 0xc) = local_c14;
            local_c0c = this[0x20];
            local_e64 = *(undefined4 *)(this + 0x1c);
            local_c10 = local_e64;
            local_e08 = __ZNSt14__tree_deleterISt4pairIKS0_ISsN4dice2bf4menu8Controls12ControlsTypeEES0_Iiu7__bool8EENSt18__map_do_transformIS7_S9_St4lessIS7_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS7_S9_EERSK_RKT_
                                  (this + 0x140c,local_e0c);
            local_e90 = (undefined4 *)(local_e08 + 0x10);
            *local_e90 = local_c10;
            *(Controls *)(local_e08 + 0x14) = local_c0c;
            local_e04 = local_e90;
            std::string::~string(asStack_b78);
            local_e60 = acStack_548;
            local_e5c = 0;
            local_e8c = asStack_b68;
            local_bfc = 0;
            local_c00 = local_e60;
            std::string::string(local_e8c,local_e60);
            local_e00 = &local_c08;
            *(undefined4 *)(local_e8c + 0xc) = local_bfc;
            local_c04 = this[0x20];
            local_e58 = *(undefined4 *)(this + 0x1c);
            local_dfc = local_e00;
            local_c08 = local_e58;
            local_df8 = __ZNSt14__tree_deleterISt4pairIKS0_Iiu7__bool8ES0_ISsN4dice2bf4menu8Controls12ControlsTypeEEENSt18__map_do_transformIS1_S9_St4lessIS1_ESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIS1_S9_EERSK_RKT_
                                  (this + 0x1418,&local_c08);
            local_e88 = (string *)(local_df8 + 8);
            local_dec = asStack_b68;
            local_df4 = local_e88;
            local_df0 = local_e88;
            std::string::assign(local_e88,local_dec);
            local_de8 = asStack_b68;
            *(undefined4 *)(local_e88 + 0xc) = local_b5c;
            std::string::~string(asStack_b68);
          }
          std::string::~string(local_bcc);
          std::string::~string(asStack_bd8);
          return 1;
        }
      }
    }
    else {
      iVar3 = _sscanf(param_1,"ControlMap.addButtonToTriggerMapping c_GI%s IDFKeyboard %s",
                      auStack_648,acStack_548);
      if (iVar3 == 2) {
        if ((longlong)(-(((ulonglong)(byte)local_bcc[0] << 0x20) >> 0x27) << 0x20) < 0) {
          local_ddc = local_bc4;
          local_de0 = local_bc4;
        }
        else {
          local_de4 = local_bcc + 1;
          local_de0 = local_de4;
        }
        local_dd8 = local_de0;
        _sprintf(acStack_748,"%s%s",local_de0,auStack_648);
        for (local_eb0 = 0; local_eb0 < param_2; local_eb0 = local_eb0 + 1) {
          iVar3 = std::string::compare((string *)(param_3 + local_eb0 * 0x1c),acStack_748);
          if (iVar3 == 0) {
            *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + local_eb0 * 0x1c + 0x18);
            if (param_7 == '\0') {
              std::string::string(asStack_b58,acStack_548);
              local_dd4 = asStack_b58;
              checkReverseMapping(this,local_dd4,param_6,*(undefined4 *)(this + 0x1c),this[0x20]);
              std::string::~string(asStack_b58);
            }
            std::string::string(asStack_b4c,acStack_548);
            local_dd0 = asStack_b4c;
            getKeyString(awStack_b40,this,local_dd0,0);
            std::string::string(asStack_b34,acStack_548);
            local_dcc = asStack_b34;
            setKey(this,awStack_b40,local_dcc,0);
            std::string::~string(asStack_b34);
            std::wstring::~wstring(awStack_b40);
            std::string::~string(asStack_b4c);
            std::string::~string(local_bcc);
            std::string::~string(asStack_bd8);
            return 1;
          }
        }
      }
    }
  }
  std::string::~string(local_bcc);
  std::string::~string(asStack_bd8);
  return 0;
}


