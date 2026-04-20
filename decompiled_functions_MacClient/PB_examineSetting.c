/*
 * Program: Battlefield 1942
 * Function: _PB_examineSetting
 * Entry: 005ea824
 * Naming: semantic
 */


char * _PB_examineSetting(undefined8 param_1)

{
  undefined *puVar1;
  int iVar4;
  ulonglong uVar2;
  int *piVar5;
  int *piVar6;
  ostream *poVar7;
  byte *pbVar8;
  size_t sVar9;
  char cVar10;
  undefined8 uVar3;
  Setup *pSVar11;
  char *pcVar12;
  string local_160;
  char acStack_15f [7];
  char *local_158;
  undefined4 local_154;
  undefined4 local_150;
  char *local_14c;
  string local_148;
  char acStack_147 [7];
  char *local_140;
  string asStack_13c [12];
  string local_130;
  char acStack_12f [7];
  char *local_128;
  string asStack_124 [12];
  undefined **local_118 [10];
  locale alStack_f0 [8];
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined **local_d4 [15];
  string local_98;
  char acStack_97 [7];
  char *local_90;
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  __vec_deleter<std::string,std::allocator<std::string>> a_Stack_50 [80];
  
  if (dice::bf::game == (int *)0x0) {
    pcVar12 = "";
  }
  else {
    iVar4 = _stricmp(param_1,"cl_punkbuster");
    if (iVar4 == 0) {
      uVar2 = dice::bf::Setup::getPunkBusterClientEnabled(dice::bf::setup);
      _sprintf(&DAT_00a92040,"%d",uVar2 & 0xff);
    }
    else {
      iVar4 = _stricmp(param_1,"sv_punkbuster");
      if (iVar4 == 0) {
        uVar2 = dice::bf::Setup::getPunkBusterServerEnabled(dice::bf::setup);
        _sprintf(&DAT_00a92040,"%d",uVar2 & 0xff);
      }
      else {
        iVar4 = _stricmp(param_1,"mapname");
        if (iVar4 == 0) {
          if (((ulonglong)(byte)dice::bf::setup[0x1c0] << 0x20) >> 0x27 == 0) {
            pSVar11 = dice::bf::setup + 0x1c1;
          }
          else {
            pSVar11 = *(Setup **)(dice::bf::setup + 0x1c8);
          }
          _strncpy(&DAT_00a92040,(char *)pSVar11,0xff);
          DAT_00a9213f = 0;
        }
        else {
          iVar4 = _stricmp(param_1,"server");
          if (iVar4 == 0) {
            piVar5 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c2);
            piVar6 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c1);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0xc4))(&local_148,piVar5);
              if (((ulonglong)(byte)local_148 << 0x20) >> 0x27 == 0) {
                local_140 = acStack_147;
              }
              _strncpy(&DAT_00a92040,local_140,0xff);
              std::string::~string(&local_148);
            }
            if (piVar6 != (int *)0x0) {
              local_d4[0] = &PTR__ios_00966b48;
              std::iostream::iostream((iostream *)local_118,(streambuf *)&PTR_PTR_0096832c);
              local_118[4] = (undefined **)0x0;
              local_118[0] = &PTR__stringstream_00968290;
              local_d4[0] = &PTR__stringstream_009682b8;
              local_118[2] = &PTR__stringstream_009682a4;
              local_118[3] = &PTR__streambuf_00966b08;
              local_118[5] = (undefined **)0x0;
              local_118[6] = (undefined **)0x0;
              local_118[7] = (undefined **)0x0;
              local_118[8] = (undefined **)0x0;
              local_118[9] = (undefined **)0x0;
              std::locale::locale(alStack_f0);
              local_e4 = 0;
              local_118[3] = &PTR__stringbuf_00966ac8;
              local_e8 = 0x18;
              local_e0 = 0;
              local_dc = 0;
              local_d8 = 0;
              (**(code **)(*piVar6 + 0xf0))(asStack_13c,piVar6);
              poVar7 = std::operator<<(local_118 + 2,asStack_13c);
              poVar7 = std::operator<<(poVar7,":");
              std::ostream::operator<<(poVar7,*(int *)(dice::bf::setup + 0x47c));
              std::string::~string(asStack_13c);
              std::stringstream::str();
              if (((ulonglong)(byte)local_160 << 0x20) >> 0x27 == 0) {
                local_158 = acStack_15f;
              }
              _strncpy(&DAT_00a92040,local_158,0xff);
              std::string::~string(&local_160);
              local_118[0] = &PTR__stringstream_00968290;
              local_d4[0] = &PTR__stringstream_009682b8;
              local_118[2] = &PTR__stringstream_009682a4;
              local_118[3] = &PTR__stringbuf_00966ac8;
              std::string::~string((string *)&local_e0);
              local_118[3] = &PTR__streambuf_00966b08;
              std::locale::~locale(alStack_f0);
              local_118[2] = (undefined **)PTR_PTR_00968338;
              *(undefined **)((int)local_118 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340
              ;
              puVar1 = PTR_PTR_00968334;
              local_118[0] = (undefined **)PTR_PTR_00968330;
              *(undefined **)((int)(local_118 + 2) + *(int *)((int)local_118[2] + -0xc)) =
                   PTR_PTR_0096833c;
              *(undefined **)((int)local_118 + *(int *)((int)local_118[0] + -0xc)) = puVar1;
              local_d4[0] = &PTR__ios_00966b48;
              std::ios_base::~ios_base((ios_base *)local_d4);
            }
            DAT_00a9213f = 0;
          }
          else {
            iVar4 = _stricmp(param_1,"sv_hostname");
            if (iVar4 == 0) {
              dice::bf::menu::CreateGameMenu::getServerName();
              if (((ulonglong)(byte)local_130 << 0x20) >> 0x27 == 0) {
                local_128 = acStack_12f;
              }
              _strncpy(&DAT_00a92040,local_128,0xff);
              std::string::~string(&local_130);
              DAT_00a9213f = 0;
            }
            else {
              iVar4 = _stricmp(param_1,"name");
              if (iVar4 == 0) {
                piVar5 = (int *)(**(code **)(*dice::ref2::world::playerManager + 0x20))();
                if (piVar5 == (int *)0x0) {
                  DAT_00a92040 = 0;
                }
                else {
                  pbVar8 = (byte *)(**(code **)(*piVar5 + 0x1c))();
                  if (((ulonglong)*pbVar8 << 0x20) >> 0x27 == 0) {
                    pbVar8 = pbVar8 + 1;
                  }
                  else {
                    pbVar8 = *(byte **)(pbVar8 + 8);
                  }
                  _strncpy(&DAT_00a92040,(char *)pbVar8,0xff);
                  DAT_00a9213f = 0;
                }
              }
              else {
                iVar4 = _stricmp(param_1,"team");
                if (iVar4 == 0) {
                  iVar4 = (**(code **)(*dice::ref2::world::playerManager + 0x20))();
                  if (iVar4 == 0) {
                    DAT_00a92040 = 0;
                  }
                  else {
                    _sprintf(&DAT_00a92040,"%d",(ulonglong)*(uint *)(iVar4 + 0x8c));
                    DAT_00a9213f = 0;
                  }
                }
                else {
                  iVar4 = _stricmp(param_1,"gamename");
                  if (iVar4 == 0) {
                    dice::bf::Setup::getActiveGame();
                    if (((ulonglong)(byte)local_98 << 0x20) >> 0x27 == 0) {
                      local_90 = acStack_97;
                    }
                    _strncpy(&DAT_00a92040,local_90,0x100);
                    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                              (a_Stack_50);
                    std::string::~string(asStack_5c);
                    std::string::~string(asStack_68);
                    std::string::~string(asStack_74);
                    std::string::~string(asStack_80);
                    std::string::~string(asStack_8c);
                    std::string::~string(&local_98);
                    DAT_00a9213f = 0;
                  }
                  else {
                    sVar9 = _strlen("pb_isresolved ");
                    iVar4 = _strncmp((char *)param_1,"pb_isresolved ",sVar9);
                    if (iVar4 == 0) {
                      local_154 = 0;
                      local_150 = 0;
                      local_14c = (char *)0x0;
                      sVar9 = _strlen("pb_isresolved ");
                      std::string::string(asStack_124,(char *)param_1 + sVar9);
                      cVar10 = dice::bf::DNSResolver::getQueuedDNSResolution
                                         (asStack_124,&local_154,1);
                      std::string::~string(asStack_124);
                      if (cVar10 == '\0') {
                        DAT_00a92040 = 0;
                      }
                      else {
                        pcVar12 = local_14c;
                        if (((ulonglong)(byte)local_154._0_1_ << 0x20) >> 0x27 == 0) {
                          pcVar12 = (char *)((int)&local_154 + 1);
                        }
                        _strncpy(&DAT_00a92040,pcVar12,0x100);
                        DAT_00a9213f = 0;
                      }
                      std::string::~string((string *)&local_154);
                    }
                    else {
                      iVar4 = _stricmp(param_1,"console_access");
                      if (iVar4 == 0) {
                        uVar3 = (**(code **)(*dice::ref2::io::mainConsole + 0x88))();
                        _sprintf(&DAT_00a92040,"%d",uVar3);
                      }
                      else {
                        DAT_00a92040 = 0;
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
    pcVar12 = &DAT_00a92040;
  }
  return pcVar12;
}


