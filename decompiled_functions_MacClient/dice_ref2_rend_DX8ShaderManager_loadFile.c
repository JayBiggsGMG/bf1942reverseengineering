/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::loadFile
 * Entry: 00251c54
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::loadFile(std::string, std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

undefined8 __thiscall
dice::ref2::rend::DX8ShaderManager::loadFile(DX8ShaderManager *this,byte *param_2,uint *param_3)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar5;
  byte *pbVar6;
  undefined8 uVar3;
  char cVar7;
  ulonglong uVar4;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  File aFStack_14 [20];
  
  io::File::File(aFStack_14);
  bVar1 = false;
  iVar5 = 0;
  if (*(int *)(this + 0x20) != 0) {
    iVar5 = ___dynamic_cast(*(int *)(this + 0x20),&IDirect3DDevice8::typeinfo,
                            &IDirect3DDevice8_Mac::typeinfo,0xffffffffffffffff);
  }
  if (((iVar5 != 0) && (bVar1 = false, *(int *)(iVar5 + 0x76f0) == 2)) &&
     (ASL::mGestaltOSVersion < 0x1034)) {
    bVar1 = true;
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar6 = param_2 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_2 + 8);
  }
  iVar5 = _stricmp(pbVar6,"Shaders/SkinningShader2Bones.vso");
  if (iVar5 == 0) {
    if (bVar1) {
      local_50 = local_50 & 0xffffff;
      uVar2 = (ulonglong)param_3[1];
      if (uVar2 < 0x424) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (param_3,0x424 - uVar2,local_50);
      }
      else if (0x424 < uVar2) {
        param_3[1] = 0x424;
      }
      _memcpy((void *)*param_3,&DAT_009154c8,0x424);
    }
    else {
      local_4c = local_4c & 0xffffff;
      uVar2 = (ulonglong)param_3[1];
      if (uVar2 < 0x403) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (param_3,0x403 - uVar2,local_4c);
      }
      else if (0x403 < uVar2) {
        param_3[1] = 0x403;
      }
      _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_009158ec,0x403);
    }
    io::File::~File(aFStack_14);
    uVar3 = 1;
  }
  else {
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      pbVar6 = param_2 + 1;
    }
    else {
      pbVar6 = *(byte **)(param_2 + 8);
    }
    iVar5 = _stricmp(pbVar6,"Shaders/SkinningShadowGen.vso");
    if (iVar5 == 0) {
      local_48 = (uint)local_48._1_3_;
      uVar2 = (ulonglong)param_3[1];
      if (uVar2 < 0x2de) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (param_3,0x2de - uVar2,local_48);
      }
      else if (0x2de < uVar2) {
        param_3[1] = 0x2de;
      }
      _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00915cf0,0x2de);
      io::File::~File(aFStack_14);
      uVar3 = 1;
    }
    else {
      if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
        pbVar6 = param_2 + 1;
      }
      else {
        pbVar6 = *(byte **)(param_2 + 8);
      }
      iVar5 = _stricmp(pbVar6,"Shaders/Sprite.vso");
      if (iVar5 == 0) {
        local_44 = (uint)local_44._1_3_;
        uVar2 = (ulonglong)param_3[1];
        if (uVar2 < 0x298) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                    (param_3,0x298 - uVar2,local_44);
        }
        else if (0x298 < uVar2) {
          param_3[1] = 0x298;
        }
        _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00915fd0,0x298);
        io::File::~File(aFStack_14);
        uVar3 = 1;
      }
      else {
        if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
          pbVar6 = param_2 + 1;
        }
        else {
          pbVar6 = *(byte **)(param_2 + 8);
        }
        iVar5 = _stricmp(pbVar6,"Shaders/SpriteLighting.vso");
        if (iVar5 == 0) {
          local_40 = (uint)local_40._1_3_;
          uVar2 = (ulonglong)param_3[1];
          if (uVar2 < 0x5e) {
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                      (param_3,0x5e - uVar2,local_40);
          }
          else if (0x5e < uVar2) {
            param_3[1] = 0x5e;
          }
          _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00916268,0x5e);
          io::File::~File(aFStack_14);
          uVar3 = 1;
        }
        else {
          if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
            pbVar6 = param_2 + 1;
          }
          else {
            pbVar6 = *(byte **)(param_2 + 8);
          }
          iVar5 = _stricmp(pbVar6,"Shaders/SpriteUVRot.vso");
          if (iVar5 == 0) {
            local_3c = (uint)local_3c._1_3_;
            uVar2 = (ulonglong)param_3[1];
            if (uVar2 < 0x35a) {
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                        (param_3,0x35a - uVar2,local_3c);
            }
            else if (0x35a < uVar2) {
              param_3[1] = 0x35a;
            }
            _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_009162c8,0x35a);
            io::File::~File(aFStack_14);
            uVar3 = 1;
          }
          else {
            if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
              pbVar6 = param_2 + 1;
            }
            else {
              pbVar6 = *(byte **)(param_2 + 8);
            }
            iVar5 = _stricmp(pbVar6,"Shaders/SpriteUVRotLighting.vso");
            if (iVar5 == 0) {
              local_38 = (uint)local_38._1_3_;
              uVar2 = (ulonglong)param_3[1];
              if (uVar2 < 0x4f9) {
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                          (param_3,0x4f9 - uVar2,local_38);
              }
              else if (0x4f9 < uVar2) {
                param_3[1] = 0x4f9;
              }
              _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00916624,0x4f9);
              io::File::~File(aFStack_14);
              uVar3 = 1;
            }
            else {
              if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
                pbVar6 = param_2 + 1;
              }
              else {
                pbVar6 = *(byte **)(param_2 + 8);
              }
              iVar5 = _stricmp(pbVar6,"Shaders/SpriteFog.vso");
              if (iVar5 == 0) {
                if (bVar1) {
                  local_34 = local_34 & 0xffffff;
                  uVar2 = (ulonglong)param_3[1];
                  if (uVar2 < 0x363) {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                              (param_3,0x363 - uVar2,local_34);
                  }
                  else if (0x363 < uVar2) {
                    param_3[1] = 0x363;
                  }
                  _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00916b20,0x363);
                }
                else {
                  local_30 = local_30 & 0xffffff;
                  uVar2 = (ulonglong)param_3[1];
                  if (uVar2 < 0x33e) {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                              (param_3,0x33e - uVar2,local_30);
                  }
                  else if (0x33e < uVar2) {
                    param_3[1] = 0x33e;
                  }
                  _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00916e84,0x33e);
                }
                io::File::~File(aFStack_14);
                uVar3 = 1;
              }
              else {
                if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
                  pbVar6 = param_2 + 1;
                }
                else {
                  pbVar6 = *(byte **)(param_2 + 8);
                }
                iVar5 = _stricmp(pbVar6,"Shaders/FlareShader.vso");
                if (iVar5 == 0) {
                  local_2c = (uint)local_2c._1_3_;
                  uVar2 = (ulonglong)param_3[1];
                  if (uVar2 < 0x200) {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                              (param_3,0x200 - uVar2,local_2c);
                  }
                  else if (0x200 < uVar2) {
                    param_3[1] = 0x200;
                  }
                  _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_009171c8,0x200);
                  io::File::~File(aFStack_14);
                  uVar3 = 1;
                }
                else {
                  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
                    pbVar6 = param_2 + 1;
                  }
                  else {
                    pbVar6 = *(byte **)(param_2 + 8);
                  }
                  iVar5 = _stricmp(pbVar6,"Shaders/Tree/Sprite.vso");
                  if (iVar5 == 0) {
                    local_28 = (uint)local_28._1_3_;
                    uVar2 = (ulonglong)param_3[1];
                    if (uVar2 < 0x3b8) {
                      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                                (param_3,0x3b8 - uVar2,local_28);
                    }
                    else if (0x3b8 < uVar2) {
                      param_3[1] = 0x3b8;
                    }
                    _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_009173c8,0x3b8);
                    io::File::~File(aFStack_14);
                    uVar3 = 1;
                  }
                  else {
                    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
                      pbVar6 = param_2 + 1;
                    }
                    else {
                      pbVar6 = *(byte **)(param_2 + 8);
                    }
                    iVar5 = _stricmp(pbVar6,"Shaders/Tree/SpriteFog.vso");
                    if (iVar5 == 0) {
                      if (bVar1) {
                        local_24 = local_24 & 0xffffff;
                        uVar2 = (ulonglong)param_3[1];
                        if (uVar2 < 1099) {
                          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                                    (param_3,1099 - uVar2,local_24);
                        }
                        else if (1099 < uVar2) {
                          param_3[1] = 1099;
                        }
                        _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00917780,1099);
                      }
                      else {
                        local_20 = local_20 & 0xffffff;
                        uVar2 = (ulonglong)param_3[1];
                        if (uVar2 < 0x426) {
                          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                                    (param_3,0x426 - uVar2,local_20);
                        }
                        else if (0x426 < uVar2) {
                          param_3[1] = 0x426;
                        }
                        _memcpy((void *)*param_3,s___ARBvp1_0_ATTRIB_v0___vertex_at_00917bcc,0x426);
                      }
                      io::File::~File(aFStack_14);
                      uVar3 = 1;
                    }
                    else {
                      if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
                        pbVar6 = param_2 + 1;
                      }
                      else {
                        pbVar6 = *(byte **)(param_2 + 8);
                      }
                      iVar5 = _stricmp(pbVar6,"Shaders/Tree/Billboard.pso");
                      if (iVar5 == 0) {
                        local_1c = (uint)local_1c._1_3_;
                        uVar2 = (ulonglong)param_3[1];
                        if (uVar2 < 0x18b) {
                          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                                    (param_3,0x18b - uVar2,local_1c);
                        }
                        else if (0x18b < uVar2) {
                          param_3[1] = 0x18b;
                        }
                        _memcpy((void *)*param_3,s___ARBfp1_0_OPTION_ARB_fog_linear_00917ff4,0x18b);
                        io::File::~File(aFStack_14);
                        uVar3 = 1;
                      }
                      else {
                        cVar7 = io::File::open(aFStack_14,param_2,2,0,0);
                        if (cVar7 == '\0') {
                          io::File::~File(aFStack_14);
                          uVar3 = 0;
                        }
                        else {
                          uVar4 = io::File::getSize(aFStack_14);
                          local_18 = (uint)local_18._1_3_;
                          uVar2 = (ulonglong)param_3[1];
                          if (uVar2 < (uVar4 & 0xffffffff)) {
                            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                                      (param_3,uVar4 - uVar2,local_18);
                          }
                          else if ((uVar4 & 0xffffffff) < uVar2) {
                            param_3[1] = (uint)uVar4;
                          }
                          io::File::read(aFStack_14,*param_3);
                          io::File::~File(aFStack_14);
                          uVar3 = 1;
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
  return uVar3;
}


