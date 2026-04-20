/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::saveControls
 * Entry: 004862e0
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Controls::saveControls(dice::ref2::io::File, int, dice::bf::menu::ControlsInput*,
   int) */

void __thiscall
dice::bf::menu::Controls::saveControls
          (Controls *this,File *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iStack00000020;
  int iStack00000024;
  int iStack00000028;
  uint local_3f8;
  undefined4 *local_3f4;
  undefined4 *local_3f0;
  undefined4 *local_3ec;
  undefined4 *local_3e8;
  undefined4 *local_3e4;
  undefined4 *local_3e0;
  string *local_3dc;
  uint local_3d8;
  string *local_3d4;
  uint local_3d0;
  string *local_3cc;
  string *local_3c8;
  string *local_3c4;
  string *local_3c0;
  string *local_3bc;
  string *local_3b8;
  uint local_3b4;
  uint *local_3b0;
  uint local_3ac;
  string *local_3a8;
  string *local_3a4;
  string *local_3a0;
  string *local_39c;
  undefined4 **local_398;
  Controls *local_394;
  Controls *local_390;
  uint local_38c;
  Controls *local_388;
  Controls *local_384;
  uint local_380;
  Controls *local_37c;
  Controls *local_378;
  uint local_374;
  Controls *local_370;
  Controls *local_36c;
  uint local_368;
  uint local_364;
  uint *local_360;
  uint local_35c;
  Controls *local_358;
  Controls *local_354;
  Controls *local_350;
  Controls *local_34c;
  Controls *local_348;
  Controls *local_344;
  Controls *local_340;
  Controls *local_33c;
  Controls *local_338;
  Controls *local_334;
  Controls *local_330;
  Controls *local_32c;
  Controls *local_328;
  Controls *local_324;
  Controls *local_320;
  Controls *local_31c;
  Controls *local_318;
  Controls *local_314;
  Controls *local_310;
  Controls *local_30c;
  Controls *local_308;
  string *local_304;
  string *local_300;
  string *local_2fc;
  string *local_2f8;
  undefined4 **local_2f4;
  string *local_2f0;
  string *local_2ec;
  string *local_2e8;
  string *local_2e4;
  undefined4 **local_2e0;
  Controls *local_2dc;
  Controls *local_2d8;
  uint local_2d4;
  Controls *local_2d0;
  Controls *local_2cc;
  uint local_2c8;
  Controls *local_2c4;
  Controls *local_2c0;
  uint local_2bc;
  Controls *local_2b8;
  Controls *local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint *local_2a8;
  uint local_2a4;
  Controls *local_2a0;
  Controls *local_29c;
  Controls *local_298;
  Controls *local_294;
  Controls *local_290;
  Controls *local_28c;
  Controls *local_288;
  Controls *local_284;
  Controls *local_280;
  Controls *local_27c;
  Controls *local_278;
  Controls *local_274;
  Controls *local_270;
  Controls *local_26c;
  Controls *local_268;
  Controls *local_264;
  Controls *local_260;
  Controls *local_25c;
  Controls *local_258;
  Controls *local_254;
  Controls *local_250;
  string *local_24c;
  string *local_248;
  string *local_244;
  string *local_240;
  undefined4 **local_23c;
  string *local_238;
  string *local_234;
  string *local_230;
  string *local_22c;
  undefined4 **local_228;
  string *local_224;
  string *local_220;
  string *local_21c;
  string *local_218;
  undefined4 **local_214;
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  string asStack_1e0 [12];
  string local_1d4 [4];
  uint local_1d0 [2];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  iVar9 = 0;
  bVar1 = false;
  uVar6 = 0;
  iStack00000020 = param_3;
  iStack00000024 = param_4;
  iStack00000028 = param_5;
  std::string::assign((string *)(this + 0x38),"");
  std::string::assign((string *)(this + 0x44),"");
  std::string::assign((string *)(this + 0x50),"");
  std::string::assign((string *)(this + 0x5c),"");
  local_3dc = asStack_210;
  bVar2 = false;
  local_3d8 = 0;
  while (local_3d8 < 3) {
    iVar7 = local_3d8 * 4;
    local_3d8 = local_3d8 + 1;
    *(undefined4 *)(local_3dc + iVar7) = 0;
  }
  local_3d4 = asStack_204;
  local_3d0 = 0;
  while (local_3d0 < 3) {
    iVar7 = local_3d0 * 4;
    local_3d0 = local_3d0 + 1;
    *(undefined4 *)(local_3d4 + iVar7) = 0;
  }
  local_3cc = asStack_1f8;
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(local_3cc + uVar5 * 4) = 0;
  }
  local_3c8 = asStack_1ec;
  for (uVar5 = 0; iVar7 = iStack00000028, local_3c4 = local_3dc, local_3c0 = local_3d4,
      local_3bc = local_3cc, local_3b8 = local_3c8, uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(local_3c8 + uVar5 * 4) = 0;
  }
  for (; iVar7 < iStack00000020; iVar7 = iVar7 + 1) {
    uVar5 = *(uint *)(iStack00000024 + iVar7 * 0x1c + 0x18);
    uVar8 = (ulonglong)uVar5;
    std::string::string(asStack_1e0,(string *)(iStack00000024 + iVar7 * 0x1c));
    std::string::string(local_1d4,(string *)(iStack00000024 + iVar7 * 0x1c + 0xc));
    getKey(asStack_1c8,this,uVar8,1);
    getKey(asStack_1bc,this,uVar8,0);
    getKey(asStack_1b0,this,uVar8 + 1,1);
    getKey(asStack_1a4,this,uVar8 + 1,0);
    iVar3 = std::string::compare(asStack_1c8,"MWheelUp");
    if (iVar3 == 0) {
      std::string::assign((string *)(this + 0x38),asStack_1e0);
      iVar9 = iVar9 + 1;
      bVar1 = false;
      if (iVar9 == 2) {
        uVar6 = 1;
      }
      else if ((iVar9 == 1) && (iVar3 = std::string::compare(asStack_1b0,"MWheelDown"), iVar3 != 0))
      {
        iVar9 = 3;
      }
    }
    else {
      iVar3 = std::string::compare(asStack_1c8,"MWheelDown");
      if (iVar3 == 0) {
        std::string::assign((string *)(this + 0x44),asStack_1e0);
        iVar9 = iVar9 + 1;
        bVar1 = false;
        if ((iVar9 == 1) && (iVar3 = std::string::compare(asStack_1b0,"MWheelUp"), iVar3 != 0)) {
          iVar9 = 3;
        }
      }
    }
    iVar3 = std::string::compare(asStack_1bc,"MWheelUp");
    if (iVar3 == 0) {
      std::string::assign((string *)(this + 0x50),asStack_1e0);
      iVar9 = iVar9 + 1;
      bVar1 = true;
      if (iVar9 == 2) {
        uVar6 = 1;
      }
      else if ((iVar9 == 1) && (iVar3 = std::string::compare(asStack_1a4,"MWheelDown"), iVar3 != 0))
      {
        iVar9 = 3;
      }
    }
    else {
      iVar3 = std::string::compare(asStack_1bc,"MWheelDown");
      if (iVar3 == 0) {
        std::string::assign((string *)(this + 0x5c),asStack_1e0);
        iVar9 = iVar9 + 1;
        bVar1 = true;
        if ((iVar9 == 1) && (iVar3 = std::string::compare(asStack_1a4,"MWheelUp"), iVar3 != 0)) {
          iVar9 = 3;
        }
      }
    }
    if ((longlong)(-(((ulonglong)(byte)local_1d4[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_3b0 = local_1d0;
      local_3b4 = local_1d0[0];
    }
    else {
      local_3b4 = (byte)local_1d4[0] & 0x7f;
    }
    local_3ac = local_3b4;
    if (local_3b4 == 0) {
      iVar3 = std::string::compare(asStack_1b0,"MWheelUp");
      if (iVar3 == 0) {
        std::string::assign((string *)(this + 0x38),asStack_1e0);
        iVar9 = iVar9 + 1;
        bVar1 = false;
        if (iVar9 == 2) {
          uVar6 = 1;
        }
      }
      else {
        iVar3 = std::string::compare(asStack_1b0,"MWheelDown");
        if (iVar3 == 0) {
          std::string::assign((string *)(this + 0x44),asStack_1e0);
          bVar1 = false;
          iVar9 = iVar9 + 1;
        }
        else {
          iVar3 = std::string::compare(asStack_1a4,"MWheelUp");
          if (iVar3 == 0) {
            std::string::assign((string *)(this + 0x50),asStack_1e0);
            iVar9 = iVar9 + 1;
            bVar1 = true;
            if (iVar9 == 2) {
              uVar6 = 1;
            }
          }
          else {
            iVar3 = std::string::compare(asStack_1a4,"MWheelDown");
            if (iVar3 == 0) {
              std::string::assign((string *)(this + 0x5c),asStack_1e0);
              bVar1 = true;
              iVar9 = iVar9 + 1;
            }
          }
        }
      }
    }
    if (iVar9 == 1) {
      if (bVar1) {
        if (*(int *)param_2 != 0) {
          (**(code **)*local_3f4)();
        }
        std::string::string(asStack_198,asStack_1e0);
        std::string::string(asStack_18c,local_1d4);
        std::string::string(asStack_180,asStack_1c8);
        std::string::string(asStack_174,asStack_1b0);
        local_3a8 = asStack_174;
        local_3a4 = asStack_180;
        local_3a0 = asStack_18c;
        local_39c = asStack_198;
        local_398 = &local_3f4;
        saveControlsLine(this,local_398,uVar8);
        std::string::~string(asStack_174);
        std::string::~string(asStack_180);
        std::string::~string(asStack_18c);
        std::string::~string(asStack_198);
        ref2::io::File::~File((File *)&local_3f4);
      }
      else {
        cVar4 = hasAlternate(this,uVar5);
        if (cVar4 != '\0') {
          bVar2 = true;
          std::string::assign(asStack_210,asStack_1e0);
          std::string::assign(asStack_204,local_1d4);
          std::string::assign(asStack_1f8,asStack_1bc);
          std::string::assign(asStack_1ec,asStack_1a4);
          local_3f8 = uVar5;
        }
      }
      std::string::~string(asStack_1a4);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1bc);
      std::string::~string(asStack_1c8);
      std::string::~string(local_1d4);
      std::string::~string(asStack_1e0);
    }
    else if (iVar9 == 2) {
      if (bVar1) {
        if (*(int *)param_2 != 0) {
          (**(code **)*local_3ec)();
        }
        std::string::string(asStack_120,asStack_1e0);
        std::string::string(asStack_114,local_1d4);
        std::string::string(asStack_108,asStack_1c8);
        std::string::string(asStack_fc,asStack_1b0);
        local_2f0 = asStack_fc;
        local_2ec = asStack_108;
        local_2e8 = asStack_114;
        local_2e4 = asStack_120;
        local_2e0 = &local_3ec;
        saveControlsLine(this,local_2e0,uVar8);
        std::string::~string(asStack_fc);
        std::string::~string(asStack_108);
        std::string::~string(asStack_114);
        std::string::~string(asStack_120);
        ref2::io::File::~File((File *)&local_3ec);
        local_2dc = this + 0x50;
        if ((longlong)(-(((ulonglong)(byte)*local_2dc << 0x20) >> 0x27) << 0x20) < 0) {
          local_2d0 = this + 0x50;
          local_2cc = this + 0x54;
          local_2d4 = *(uint *)local_2cc;
        }
        else {
          local_2d8 = this + 0x50;
          local_2d4 = (byte)*local_2d8 & 0x7f;
        }
        local_2c8 = local_2d4;
        if (local_2d4 != 0) {
          local_2c4 = this + 0x5c;
          if ((longlong)(-(((ulonglong)(byte)*local_2c4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_2b8 = this + 0x5c;
            local_2b4 = this + 0x60;
            local_2bc = *(uint *)local_2b4;
          }
          else {
            local_2c0 = this + 0x5c;
            local_2bc = (byte)this[0x5c] & 0x7f;
          }
          local_2b0 = local_2bc;
          if (local_2bc != 0) {
            if ((longlong)(-(((ulonglong)(byte)local_1d4[0] << 0x20) >> 0x27) << 0x20) < 0) {
              local_2a8 = local_1d0;
              local_2ac = local_1d0[0];
            }
            else {
              local_2ac = (byte)local_1d4[0] & 0x7f;
            }
            local_2a4 = local_2ac;
            if (local_2ac == 0) {
              local_268 = this + 0x50;
              if ((longlong)(-(((ulonglong)(byte)*local_268 << 0x20) >> 0x27) << 0x20) < 0) {
                local_258 = this + 0x50;
                local_25c = *(Controls **)(this + 0x58);
                local_254 = local_25c;
              }
              else {
                local_264 = this + 0x50;
                local_260 = this + 0x51;
                local_25c = local_260;
              }
              local_250 = local_25c;
              ref2::formatString((char *)asStack_e4,
                                 "ControlMap.addAxisToAxisMapping %s IDFMouse IDAxis_2 %d 1\n",
                                 ZEXT48(local_25c),uVar6);
              ref2::io::File::write(param_2,asStack_e4);
              std::string::~string(asStack_e4);
            }
            else {
              local_2a0 = this + 0x5c;
              if ((longlong)(-(((ulonglong)(byte)this[0x5c] << 0x20) >> 0x27) << 0x20) < 0) {
                local_290 = this + 0x5c;
                local_294 = *(Controls **)(this + 100);
                local_28c = local_294;
              }
              else {
                local_29c = this + 0x5c;
                local_298 = this + 0x5d;
                local_294 = local_298;
              }
              local_284 = this + 0x50;
              local_288 = local_294;
              if ((longlong)(-(((ulonglong)(byte)this[0x50] << 0x20) >> 0x27) << 0x20) < 0) {
                local_274 = this + 0x50;
                local_278 = *(Controls **)(this + 0x58);
                local_270 = local_278;
              }
              else {
                local_280 = this + 0x50;
                local_27c = this + 0x51;
                local_278 = local_27c;
              }
              local_26c = local_278;
              ref2::formatString((char *)asStack_f0,
                                 "ControlMap.addKeyToTriggerMapping %s %s IDFMouse IDAxis_2 1\n",
                                 ZEXT48(local_278),ZEXT48(local_294));
              ref2::io::File::write(param_2,asStack_f0);
              std::string::~string(asStack_f0);
            }
          }
        }
      }
      else {
        local_394 = this + 0x38;
        if ((longlong)(-(((ulonglong)(byte)*local_394 << 0x20) >> 0x27) << 0x20) < 0) {
          local_388 = this + 0x38;
          local_384 = this + 0x3c;
          local_38c = *(uint *)local_384;
        }
        else {
          local_390 = this + 0x38;
          local_38c = (byte)*local_390 & 0x7f;
        }
        local_380 = local_38c;
        if (local_38c != 0) {
          local_37c = this + 0x44;
          if ((longlong)(-(((ulonglong)(byte)this[0x44] << 0x20) >> 0x27) << 0x20) < 0) {
            local_370 = this + 0x44;
            local_374 = *(uint *)(this + 0x48);
            local_36c = this + 0x48;
          }
          else {
            local_378 = this + 0x44;
            local_374 = (byte)*local_378 & 0x7f;
          }
          local_368 = local_374;
          if (local_374 != 0) {
            if ((longlong)(-(((ulonglong)(byte)local_1d4[0] << 0x20) >> 0x27) << 0x20) < 0) {
              local_360 = local_1d0;
              local_364 = local_1d0[0];
            }
            else {
              local_364 = (byte)local_1d4[0] & 0x7f;
            }
            local_35c = local_364;
            if (local_364 == 0) {
              local_320 = this + 0x38;
              if ((longlong)(-(((ulonglong)(byte)*local_320 << 0x20) >> 0x27) << 0x20) < 0) {
                local_310 = this + 0x38;
                local_314 = *(Controls **)(this + 0x40);
                local_30c = local_314;
              }
              else {
                local_31c = this + 0x38;
                local_318 = this + 0x39;
                local_314 = local_318;
              }
              local_308 = local_314;
              ref2::formatString((char *)asStack_15c,
                                 "ControlMap.addAxisToAxisMapping %s IDFMouse IDAxis_2 %d\n",
                                 ZEXT48(local_314),uVar6);
              ref2::io::File::write(param_2,asStack_15c);
              std::string::~string(asStack_15c);
            }
            else {
              local_358 = this + 0x44;
              if ((longlong)(-(((ulonglong)(byte)this[0x44] << 0x20) >> 0x27) << 0x20) < 0) {
                local_34c = *(Controls **)(this + 0x4c);
                local_348 = this + 0x44;
                local_344 = local_34c;
              }
              else {
                local_354 = this + 0x44;
                local_350 = this + 0x45;
                local_34c = local_350;
              }
              local_33c = this + 0x38;
              local_340 = local_34c;
              if ((longlong)(-(((ulonglong)(byte)*local_33c << 0x20) >> 0x27) << 0x20) < 0) {
                local_330 = *(Controls **)(this + 0x40);
                local_32c = this + 0x38;
                local_328 = local_330;
              }
              else {
                local_338 = this + 0x38;
                local_334 = this + 0x39;
                local_330 = local_334;
              }
              local_324 = local_330;
              ref2::formatString((char *)asStack_168,
                                 "ControlMap.addAxisToTriggerMapping %s %s IDFMouse IDAxis_2\n",
                                 ZEXT48(local_330),ZEXT48(local_34c));
              ref2::io::File::write(param_2,asStack_168);
              std::string::~string(asStack_168);
            }
          }
        }
        cVar4 = hasAlternate(this,uVar5);
        if (cVar4 != '\0') {
          if (*(int *)param_2 != 0) {
            (**(code **)*local_3f0)();
          }
          std::string::string(asStack_150,asStack_1e0);
          std::string::string(asStack_144,local_1d4);
          std::string::string(asStack_138,asStack_1bc);
          std::string::string(asStack_12c,asStack_1a4);
          local_304 = asStack_12c;
          local_300 = asStack_138;
          local_2fc = asStack_144;
          local_2f8 = asStack_150;
          local_2f4 = &local_3f0;
          saveControlsLine(this,local_2f4,uVar8);
          std::string::~string(asStack_12c);
          std::string::~string(asStack_138);
          std::string::~string(asStack_144);
          std::string::~string(asStack_150);
          ref2::io::File::~File((File *)&local_3f0);
        }
      }
      if (bVar2) {
        if (*(int *)param_2 != 0) {
          (**(code **)*local_3e8)();
        }
        std::string::string(asStack_d8,asStack_210);
        std::string::string(asStack_cc,asStack_204);
        std::string::string(asStack_c0,asStack_1f8);
        std::string::string(asStack_b4,asStack_1ec);
        local_24c = asStack_b4;
        local_248 = asStack_c0;
        local_244 = asStack_cc;
        local_240 = asStack_d8;
        local_23c = &local_3e8;
        saveControlsLine(this,local_23c,local_3f8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
        std::string::~string(asStack_cc);
        std::string::~string(asStack_d8);
        ref2::io::File::~File((File *)&local_3e8);
      }
      bVar2 = false;
      iVar9 = 3;
      std::string::~string(asStack_1a4);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1bc);
      std::string::~string(asStack_1c8);
      std::string::~string(local_1d4);
      std::string::~string(asStack_1e0);
    }
    else {
      if (*(int *)param_2 != 0) {
        (**(code **)*local_3e4)();
      }
      std::string::string(asStack_a8,asStack_1e0);
      std::string::string(asStack_9c,local_1d4);
      std::string::string(asStack_90,asStack_1c8);
      std::string::string(asStack_84,asStack_1b0);
      local_238 = asStack_84;
      local_234 = asStack_90;
      local_230 = asStack_9c;
      local_22c = asStack_a8;
      local_228 = &local_3e4;
      saveControlsLine(this,local_228,uVar8);
      std::string::~string(asStack_84);
      std::string::~string(asStack_90);
      std::string::~string(asStack_9c);
      std::string::~string(asStack_a8);
      ref2::io::File::~File((File *)&local_3e4);
      cVar4 = hasAlternate(this,uVar5);
      if (cVar4 != '\0') {
        if (*(int *)param_2 != 0) {
          (**(code **)*local_3e0)();
        }
        std::string::string(asStack_78,asStack_1e0);
        std::string::string(asStack_6c,local_1d4);
        std::string::string(asStack_60,asStack_1bc);
        std::string::string(asStack_54,asStack_1a4);
        local_224 = asStack_54;
        local_220 = asStack_60;
        local_21c = asStack_6c;
        local_218 = asStack_78;
        local_214 = &local_3e0;
        saveControlsLine(this,local_214,uVar8);
        std::string::~string(asStack_54);
        std::string::~string(asStack_60);
        std::string::~string(asStack_6c);
        std::string::~string(asStack_78);
        ref2::io::File::~File((File *)&local_3e0);
      }
      std::string::~string(asStack_1a4);
      std::string::~string(asStack_1b0);
      std::string::~string(asStack_1bc);
      std::string::~string(asStack_1c8);
      std::string::~string(local_1d4);
      std::string::~string(asStack_1e0);
    }
  }
  std::string::~string(asStack_1ec);
  std::string::~string(asStack_1f8);
  std::string::~string(asStack_204);
  std::string::~string(asStack_210);
  return;
}


