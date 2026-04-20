/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::saveControlsLine
 * Entry: 00487288
 * Naming: semantic
 */


/* dice::bf::menu::Controls::saveControlsLine(dice::ref2::io::File, int, std::string, std::string,
   std::string, std::string, __bool8) */

undefined8 __thiscall
dice::bf::menu::Controls::saveControlsLine
          (Controls *this,File *param_2,int param_3,byte *param_4,byte *param_5,string *param_6,
          byte *param_7,byte param_8)

{
  Controls CVar1;
  int unaff_100029d9;
  char cVar5;
  int iVar3;
  undefined4 uVar4;
  longlong lVar2;
  ulonglong uVar6;
  uint local_700;
  uint local_6e8;
  uint local_6d0;
  byte *local_6b4;
  undefined1 *local_6a0;
  string *local_688;
  undefined1 *local_674;
  byte *local_65c;
  byte *local_640;
  undefined1 *local_62c;
  string *local_614;
  undefined1 *local_600;
  byte *local_5e8;
  byte *local_5cc;
  undefined1 *local_5b8;
  string *local_5a0;
  undefined1 *local_58c;
  byte *local_574;
  byte *local_558;
  undefined1 *local_544;
  string *local_52c;
  undefined1 *local_518;
  byte *local_500;
  uint local_4e8;
  uint local_4d0;
  byte *local_4b4;
  string *local_498;
  undefined1 *local_484;
  byte *local_46c;
  byte *local_450;
  string *local_434;
  undefined1 *local_420;
  byte *local_408;
  uint local_3f0;
  string *local_3cc;
  undefined1 *local_3b8;
  byte *local_3a0;
  string *local_384;
  undefined1 *local_370;
  byte *local_358;
  uint local_340;
  byte *local_324;
  string *local_308;
  undefined1 *local_2f4;
  byte *local_2dc;
  byte *local_2c0;
  string *local_2a4;
  undefined1 *local_290;
  byte *local_278;
  uint local_260;
  byte *local_244;
  string *local_228;
  undefined1 *local_214;
  byte *local_1fc;
  undefined1 *local_1e8;
  byte *local_1d0;
  string local_180;
  undefined1 auStack_17f [7];
  undefined1 *local_178;
  string local_174;
  undefined1 auStack_173 [7];
  undefined1 *local_16c;
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string local_12c;
  undefined1 auStack_12b [7];
  undefined1 *local_124;
  string asStack_120 [12];
  string local_114;
  undefined1 auStack_113 [7];
  undefined1 *local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  string local_f0;
  undefined1 auStack_ef [7];
  undefined1 *local_e8;
  string asStack_e4 [12];
  string local_d8;
  undefined1 auStack_d7 [7];
  undefined1 *local_d0;
  string asStack_cc [12];
  string local_c0;
  undefined1 auStack_bf [7];
  undefined1 *local_b8;
  string asStack_b4 [12];
  string local_a8;
  undefined1 auStack_a7 [7];
  undefined1 *local_a0;
  string asStack_9c [12];
  string local_90;
  undefined1 auStack_8f [7];
  undefined1 *local_88;
  string local_84;
  undefined1 auStack_83 [7];
  undefined1 *local_7c;
  string asStack_78 [12];
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  string asStack_54 [84];
  
  if ((longlong)(-(((ulonglong)*param_5 << 0x20) >> 0x27) << 0x20) < 0) {
    local_700 = *(uint *)(param_5 + 4);
  }
  else {
    local_700 = *param_5 & 0x7f;
  }
  if (local_700 != 0) {
    if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
      local_260 = *(uint *)(param_6 + 4);
    }
    else {
      local_260 = (byte)*param_6 & 0x7f;
    }
    if (local_260 == 0) {
      return 1;
    }
    if (param_8 == 0) {
      getMapping(&local_90,this,param_3,1);
      getInputDevice(&local_84,this,param_3,1);
      if ((longlong)(-(((ulonglong)*param_5 << 0x20) >> 0x27) << 0x20) < 0) {
        local_244 = *(byte **)(param_5 + 8);
      }
      else {
        local_244 = param_5 + 1;
      }
      if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
        local_228 = *(string **)(param_6 + 8);
      }
      else {
        local_228 = param_6 + 1;
      }
      if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
        local_214 = local_7c;
      }
      else {
        local_214 = auStack_83;
      }
      if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1fc = *(byte **)(param_4 + 8);
      }
      else {
        local_1fc = param_4 + 1;
      }
      if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1e8 = local_88;
      }
      else {
        local_1e8 = auStack_8f;
      }
      ref2::formatString((char *)asStack_78,"ControlMap.%s %s %s %s %s\n",ZEXT48(local_1e8),
                         ZEXT48(local_1fc),local_214,ZEXT48(local_228),ZEXT48(local_244));
      ref2::io::File::write(param_2,asStack_78);
      std::string::~string(asStack_78);
      std::string::~string(&local_84);
      std::string::~string(&local_90);
      return 1;
    }
    getMapping(&local_6c,this,param_3,0);
    getInputDevice(&local_60,this,param_3,0);
    if ((longlong)(-(((ulonglong)*param_5 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = *(byte **)(param_5 + 8);
    }
    else {
      local_1d0 = param_5 + 1;
    }
    if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
      param_6 = *(string **)(param_6 + 8);
    }
    else {
      param_6 = param_6 + 1;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20)) {
      local_58 = auStack_5f;
    }
    if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
      param_4 = *(byte **)(unaff_100029d9 + 8);
    }
    else {
      param_4 = param_4 + 1;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      local_64 = auStack_6b;
    }
    ref2::formatString((char *)asStack_54,"ControlMap.%s %s %s %s %s 1\n",local_64,ZEXT48(param_4),
                       ZEXT48(local_58),ZEXT48(param_6),ZEXT48(local_1d0));
    ref2::io::File::write(param_2,asStack_54);
    std::string::~string(asStack_54);
    std::string::~string(&local_60);
    std::string::~string(&local_6c);
    return 1;
  }
  getInputDevice(&local_180,this,param_3,(ulonglong)(LZCOUNT((uint)param_8) << 0x20) >> 0x25);
  getInputDevice(&local_174,this,param_3 + 1,(ulonglong)(LZCOUNT((uint)param_8) << 0x20) >> 0x25);
  cVar5 = std::operator==(&local_180,&local_174);
  if (cVar5 == '\0') {
    if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
      local_6e8 = *(uint *)(param_6 + 4);
    }
    else {
      local_6e8 = (byte)*param_6 & 0x7f;
    }
    if (local_6e8 != 0) {
      if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
        local_6d0 = *(uint *)(param_7 + 4);
      }
      else {
        local_6d0 = *param_7 & 0x7f;
      }
      if (local_6d0 != 0) {
        iVar3 = std::string::compare(&local_180,"IDFKeyboard");
        if (iVar3 == 0) {
          if (param_8 == 0) {
            if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
              local_6b4 = *(byte **)(param_7 + 8);
            }
            else {
              local_6b4 = param_7 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
              local_6a0 = local_16c;
            }
            else {
              local_6a0 = auStack_173;
            }
            if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
              local_688 = *(string **)(param_6 + 8);
            }
            else {
              local_688 = param_6 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_180 << 0x20) >> 0x27) << 0x20) < 0) {
              local_674 = local_178;
            }
            else {
              local_674 = auStack_17f;
            }
            if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_65c = *(byte **)(param_4 + 8);
            }
            else {
              local_65c = param_4 + 1;
            }
            ref2::formatString((char *)asStack_168,
                               "ControlMap.addKeyAndButtonToAxisMapping %s %s %s %s %s\n",
                               ZEXT48(local_65c),local_674,ZEXT48(local_688),ZEXT48(local_6a0),
                               ZEXT48(local_6b4));
            ref2::io::File::write(param_2,asStack_168);
            std::string::~string(asStack_168);
          }
          else {
            if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
              local_640 = *(byte **)(param_7 + 8);
            }
            else {
              local_640 = param_7 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
              local_62c = local_16c;
            }
            else {
              local_62c = auStack_173;
            }
            if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
              local_614 = *(string **)(param_6 + 8);
            }
            else {
              local_614 = param_6 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_180 << 0x20) >> 0x27) << 0x20) < 0) {
              local_600 = local_178;
            }
            else {
              local_600 = auStack_17f;
            }
            if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_5e8 = *(byte **)(param_4 + 8);
            }
            else {
              local_5e8 = param_4 + 1;
            }
            ref2::formatString((char *)asStack_15c,
                               "ControlMap.addKeyAndButtonToAxisMapping %s %s %s %s %s 1\n",
                               ZEXT48(local_5e8),local_600,ZEXT48(local_614),ZEXT48(local_62c),
                               ZEXT48(local_640));
            ref2::io::File::write(param_2,asStack_15c);
            std::string::~string(asStack_15c);
          }
        }
        else if (param_8 == 0) {
          if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
            local_5cc = *(byte **)(param_7 + 8);
          }
          else {
            local_5cc = param_7 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
            local_5b8 = local_16c;
          }
          else {
            local_5b8 = auStack_173;
          }
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_5a0 = *(string **)(param_6 + 8);
          }
          else {
            local_5a0 = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_180 << 0x20) >> 0x27) << 0x20) < 0) {
            local_58c = local_178;
          }
          else {
            local_58c = auStack_17f;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_574 = *(byte **)(param_4 + 8);
          }
          else {
            local_574 = param_4 + 1;
          }
          ref2::formatString((char *)asStack_150,
                             "ControlMap.addButtonAndKeyToAxisMapping %s %s %s %s %s\n",
                             ZEXT48(local_574),local_58c,ZEXT48(local_5a0),ZEXT48(local_5b8),
                             ZEXT48(local_5cc));
          ref2::io::File::write(param_2,asStack_150);
          std::string::~string(asStack_150);
        }
        else {
          if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
            local_558 = *(byte **)(param_7 + 8);
          }
          else {
            local_558 = param_7 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_174 << 0x20) >> 0x27) << 0x20) < 0) {
            local_544 = local_16c;
          }
          else {
            local_544 = auStack_173;
          }
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_52c = *(string **)(param_6 + 8);
          }
          else {
            local_52c = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_180 << 0x20) >> 0x27) << 0x20) < 0) {
            local_518 = local_178;
          }
          else {
            local_518 = auStack_17f;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_500 = *(byte **)(param_4 + 8);
          }
          else {
            local_500 = param_4 + 1;
          }
          ref2::formatString((char *)asStack_144,
                             "ControlMap.addButtonAndKeyToAxisMapping %s %s %s %s %s 1\n",
                             ZEXT48(local_500),local_518,ZEXT48(local_52c),ZEXT48(local_544),
                             ZEXT48(local_558));
          ref2::io::File::write(param_2,asStack_144);
          std::string::~string(asStack_144);
        }
        goto LAB_004887dc;
      }
    }
  }
  getInputDevice(asStack_138,this,param_3,(ulonglong)(LZCOUNT((uint)param_8) << 0x20) >> 0x25);
  uVar4 = std::string::compare(asStack_138,"IDFKeyboard");
  std::string::~string(asStack_138);
  if ((char)((ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25) == '\0') {
    if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
      local_3f0 = *(uint *)(param_6 + 4);
    }
    else {
      local_3f0 = (byte)*param_6 & 0x7f;
    }
    if (local_3f0 != 0) {
      iVar3 = std::string::compare(param_6,0,6,"IDAxis");
      if (iVar3 == 0) {
        getInputDevice(asStack_fc,this,param_3,(ulonglong)(LZCOUNT((uint)param_8) << 0x20) >> 0x25);
        uVar4 = std::string::compare(asStack_fc,"IDFGameController_0");
        std::string::~string(asStack_fc);
        if ((char)((ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25) == '\0') {
          uVar6 = 0;
        }
        else {
          if (param_8 == 0) {
            CVar1 = this[param_3 + 0x12c0];
          }
          else {
            CVar1 = this[param_3 + 0x1313];
          }
          uVar6 = (ulonglong)(CVar1 != (Controls)0x0);
          iVar3 = std::string::compare(param_6,0,8,"IDAxis_1");
          if ((iVar3 != 0) && (lVar2 = std::string::compare(param_6,0,8,"IDAxis_2"), lVar2 != 0)) {
            uVar6 = 1 - uVar6;
          }
        }
        if (param_8 == 0) {
          getInputDevice(&local_f0,this,param_3,1);
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_3cc = *(string **)(param_6 + 8);
          }
          else {
            local_3cc = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_f0 << 0x20) >> 0x27) << 0x20) < 0) {
            local_3b8 = local_e8;
          }
          else {
            local_3b8 = auStack_ef;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_3a0 = *(byte **)(param_4 + 8);
          }
          else {
            local_3a0 = param_4 + 1;
          }
          ref2::formatString((char *)asStack_e4,"ControlMap.addAxisToAxisMapping %s %s %s %d\n",
                             ZEXT48(local_3a0),ZEXT48(local_3b8),ZEXT48(local_3cc),uVar6);
          ref2::io::File::write(param_2,asStack_e4);
          std::string::~string(asStack_e4);
          std::string::~string(&local_f0);
        }
        else {
          getInputDevice(&local_d8,this,param_3,0);
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_384 = *(string **)(param_6 + 8);
          }
          else {
            local_384 = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_d8 << 0x20) >> 0x27) << 0x20) < 0) {
            local_370 = local_d0;
          }
          else {
            local_370 = auStack_d7;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_358 = *(byte **)(param_4 + 8);
          }
          else {
            local_358 = param_4 + 1;
          }
          ref2::formatString((char *)asStack_cc,"ControlMap.addAxisToAxisMapping %s %s %s %d 1\n",
                             ZEXT48(local_358),ZEXT48(local_370),ZEXT48(local_384),uVar6);
          ref2::io::File::write(param_2,asStack_cc);
          std::string::~string(asStack_cc);
          std::string::~string(&local_d8);
        }
      }
      else {
        if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
          local_340 = *(uint *)(param_7 + 4);
        }
        else {
          local_340 = *param_7 & 0x7f;
        }
        if (local_340 != 0) {
          if (param_8 == 0) {
            getInputDevice(&local_c0,this,param_3,1);
            if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
              local_324 = *(byte **)(param_7 + 8);
            }
            else {
              local_324 = param_7 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
              local_308 = *(string **)(param_6 + 8);
            }
            else {
              local_308 = param_6 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_c0 << 0x20) >> 0x27) << 0x20) < 0) {
              local_2f4 = local_b8;
            }
            else {
              local_2f4 = auStack_bf;
            }
            if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_2dc = *(byte **)(param_4 + 8);
            }
            else {
              local_2dc = param_4 + 1;
            }
            ref2::formatString((char *)asStack_b4,"ControlMap.addButtonsToAxisMapping %s %s %s %s\n"
                               ,ZEXT48(local_2dc),ZEXT48(local_2f4),ZEXT48(local_308),
                               ZEXT48(local_324));
            ref2::io::File::write(param_2,asStack_b4);
            std::string::~string(asStack_b4);
            std::string::~string(&local_c0);
          }
          else {
            getInputDevice(&local_a8,this,param_3,0);
            if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
              local_2c0 = *(byte **)(param_7 + 8);
            }
            else {
              local_2c0 = param_7 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
              local_2a4 = *(string **)(param_6 + 8);
            }
            else {
              local_2a4 = param_6 + 1;
            }
            if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
              local_290 = local_a0;
            }
            else {
              local_290 = auStack_a7;
            }
            if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
              local_278 = *(byte **)(param_4 + 8);
            }
            else {
              local_278 = param_4 + 1;
            }
            ref2::formatString((char *)asStack_9c,
                               "ControlMap.addButtonsToAxisMapping %s %s %s %s 1\n",
                               ZEXT48(local_278),ZEXT48(local_290),ZEXT48(local_2a4),
                               ZEXT48(local_2c0));
            ref2::io::File::write(param_2,asStack_9c);
            std::string::~string(asStack_9c);
            std::string::~string(&local_a8);
          }
        }
      }
    }
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
      local_4e8 = *(uint *)(param_6 + 4);
    }
    else {
      local_4e8 = (byte)*param_6 & 0x7f;
    }
    if (local_4e8 != 0) {
      if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4d0 = *(uint *)(param_7 + 4);
      }
      else {
        local_4d0 = *param_7 & 0x7f;
      }
      if (local_4d0 != 0) {
        if (param_8 == 0) {
          getInputDevice(&local_12c,this,param_3,1);
          if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
            local_4b4 = *(byte **)(param_7 + 8);
          }
          else {
            local_4b4 = param_7 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_498 = *(string **)(param_6 + 8);
          }
          else {
            local_498 = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_12c << 0x20) >> 0x27) << 0x20) < 0) {
            local_484 = local_124;
          }
          else {
            local_484 = auStack_12b;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_46c = *(byte **)(param_4 + 8);
          }
          else {
            local_46c = param_4 + 1;
          }
          ref2::formatString((char *)asStack_120,"ControlMap.addKeysToAxisMapping %s %s %s %s\n",
                             ZEXT48(local_46c),ZEXT48(local_484),ZEXT48(local_498),ZEXT48(local_4b4)
                            );
          ref2::io::File::write(param_2,asStack_120);
          std::string::~string(asStack_120);
          std::string::~string(&local_12c);
        }
        else {
          getInputDevice(&local_114,this,param_3,0);
          if ((longlong)(-(((ulonglong)*param_7 << 0x20) >> 0x27) << 0x20) < 0) {
            local_450 = *(byte **)(param_7 + 8);
          }
          else {
            local_450 = param_7 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)*param_6 << 0x20) >> 0x27) << 0x20) < 0) {
            local_434 = *(string **)(param_6 + 8);
          }
          else {
            local_434 = param_6 + 1;
          }
          if ((longlong)(-(((ulonglong)(byte)local_114 << 0x20) >> 0x27) << 0x20) < 0) {
            local_420 = local_10c;
          }
          else {
            local_420 = auStack_113;
          }
          if ((longlong)(-(((ulonglong)*param_4 << 0x20) >> 0x27) << 0x20) < 0) {
            local_408 = *(byte **)(param_4 + 8);
          }
          else {
            local_408 = param_4 + 1;
          }
          ref2::formatString((char *)asStack_108,"ControlMap.addKeysToAxisMapping %s %s %s %s 1\n",
                             ZEXT48(local_408),ZEXT48(local_420),ZEXT48(local_434),ZEXT48(local_450)
                            );
          ref2::io::File::write(param_2,asStack_108);
          std::string::~string(asStack_108);
          std::string::~string(&local_114);
        }
      }
    }
  }
LAB_004887dc:
  std::string::~string(&local_174);
  std::string::~string(&local_180);
  return 1;
}


