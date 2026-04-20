/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::endShader
 * Entry: 00329688
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::endShader() */

void dice::ref2::geom::StandardMeshShaderBuilder::endShader(void)

{
  bool bVar1;
  bool bVar2;
  ulonglong uVar3;
  float *pfVar4;
  StandardMeshShaderBuilder *this;
  StandardMeshShader *pSVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  uint local_170;
  uint local_16c;
  StandardMeshShader *local_168;
  float local_164;
  undefined4 local_160;
  uint local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  undefined4 local_14c;
  undefined4 local_148;
  uint local_144;
  undefined4 local_140;
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  
  this = (StandardMeshShaderBuilder *)FUN_007a44cc();
  local_168 = (StandardMeshShader *)0x0;
  pSVar5 = operator_new(0x38);
  if (pSVar5 != (StandardMeshShader *)0x0) {
    StandardMeshShader::StandardMeshShader(pSVar5,this);
  }
  local_168 = pSVar5;
  std::string::assign((string *)(pSVar5 + 0x10),(string *)(this + 0x28));
  local_16c = (uint)local_16c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (this + 0x1c,&local_168,local_16c);
  local_94 = 1.0;
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_90 = 1.0;
  local_8c = 1.0;
  local_88 = 1.0;
  local_74 = 1.0;
  local_70 = 1.0;
  local_6c = 1.0;
  local_68 = 1.0;
  local_84 = 1.0;
  local_80 = 1.0;
  local_7c = 1.0;
  local_78 = 1.0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 20.0;
  local_164 = 0.0;
  local_168[0x1c] = (StandardMeshShader)0x0;
  local_168[0x1d] = (StandardMeshShader)0x1;
  local_168[0x1e] = (StandardMeshShader)0x0;
  local_168[0x1f] = (StandardMeshShader)0x0;
  local_168[0x20] = (StandardMeshShader)0x0;
  local_168[0x21] = (StandardMeshShader)0x0;
  local_168[0x22] = (StandardMeshShader)0x1;
  *(undefined4 *)(local_168 + 0x24) = 5;
  *(undefined4 *)(local_168 + 0x28) = 6;
  *(undefined4 *)(local_168 + 0x2c) = 0;
  std::string::string(asStack_13c,"texture");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_13c,
             (string *)&local_160);
  std::string::~string(asStack_13c);
  std::string::string(asStack_130,"transparent");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_130,
             local_168 + 0x1c);
  std::string::~string(asStack_130);
  std::string::string(asStack_124,"lighting");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_124,
             local_168 + 0x1d);
  std::string::~string(asStack_124);
  std::string::string(asStack_118,"lightingSpecular");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_118,
             local_168 + 0x1e);
  std::string::~string(asStack_118);
  std::string::string(asStack_10c,"twosided");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_10c,
             local_168 + 0x1f);
  std::string::~string(asStack_10c);
  std::string::string(asStack_100,"envmap");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_100,
             local_168 + 0x20);
  std::string::~string(asStack_100);
  std::string::string(asStack_f4,"textureFade");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_f4,
             local_168 + 0x21);
  std::string::~string(asStack_f4);
  std::string::string(asStack_e8,"depthWrite");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamBool
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_e8,
             local_168 + 0x22);
  std::string::~string(asStack_e8);
  std::string::string(asStack_dc,"blendSrc");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_dc,
             (string *)&local_154);
  std::string::~string(asStack_dc);
  std::string::string(asStack_d0,"blendDest");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamString
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_d0,
             (string *)&local_148);
  std::string::~string(asStack_d0);
  std::string::string(asStack_c4,"alphaTestRef");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamFloat
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_c4,
             &local_164);
  std::string::~string(asStack_c4);
  std::string::string(asStack_b8,"materialDiffuse");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamVector
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_b8,
             (Vec4 *)&local_94);
  std::string::~string(asStack_b8);
  std::string::string(asStack_ac,"materialSpecular");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamVector
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_ac,
             (Vec4 *)&local_74);
  std::string::~string(asStack_ac);
  std::string::string(asStack_a0,"materialSpecularPower");
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::getParamFloat
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this,asStack_a0,
             &local_54);
  std::string::~string(asStack_a0);
  if (local_168[0x1d] != (StandardMeshShader)0x0) {
    iVar8 = 0;
    pfVar6 = *(float **)(this + 0x90);
    bVar2 = false;
    pfVar4 = pfVar6 + *(int *)(this + 0x94) * 0x11;
    while( true ) {
      if (pfVar6 == pfVar4) break;
      bVar1 = false;
      if (*pfVar6 == local_94) {
        if (pfVar6[1] == local_90) {
          if (pfVar6[2] == local_8c) {
            if (pfVar6[3] == local_88) {
              bVar1 = true;
            }
          }
        }
      }
      if (bVar1) {
        bVar1 = false;
        if (pfVar6[8] == local_74) {
          if (pfVar6[9] == local_70) {
            if (pfVar6[10] == local_6c) {
              if (pfVar6[0xb] == local_68) {
                bVar1 = true;
              }
            }
          }
        }
        if (bVar1) {
          bVar1 = false;
          if (pfVar6[4] == local_84) {
            if (pfVar6[5] == local_80) {
              if (pfVar6[6] == local_7c) {
                if (pfVar6[7] == local_78) {
                  bVar1 = true;
                }
              }
            }
          }
          if (bVar1) {
            bVar1 = false;
            if (pfVar6[0xc] == local_64) {
              if (pfVar6[0xd] == local_60) {
                if (pfVar6[0xe] == local_5c) {
                  if (pfVar6[0xf] == local_58) {
                    bVar1 = true;
                  }
                }
              }
            }
            if (bVar1) {
              if (local_54 == pfVar6[0x10]) {
                bVar2 = true;
                break;
              }
            }
          }
        }
      }
      pfVar6 = pfVar6 + 0x11;
      iVar8 = iVar8 + 1;
    }
    if (bVar2) {
      *(int *)(local_168 + 0x34) = iVar8;
    }
    else {
      *(undefined4 *)(local_168 + 0x34) = *(undefined4 *)(this + 0x94);
      local_170 = local_170 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::rend::LightingMaterial,std::allocator<dice::ref2::rend::LightingMaterial>>
      ::push_back(this + 0x90,&local_94,local_170);
    }
  }
  local_48 = 0x43300000;
  local_50 = (longlong)(int)(local_164 * 255.0);
  uStack_44 = (int)(local_164 * 255.0) ^ 0x80000000;
  iVar8 = (int)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) + 0.5);
  local_40 = (longlong)iVar8;
  *(int *)(local_168 + 0x2c) = iVar8;
  if (((ulonglong)(byte)local_160._0_1_ << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)local_160._0_1_ & 0x7f;
  }
  else {
    uVar3 = (ulonglong)local_15c;
  }
  if (uVar3 == 0) {
    *(undefined4 *)(local_168 + 8) = 0;
  }
  else {
    uVar7 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,&local_160);
    *(undefined4 *)(local_168 + 8) = uVar7;
  }
  if (((ulonglong)(byte)local_154._0_1_ << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)local_154._0_1_ & 0x7f;
  }
  else {
    uVar3 = (ulonglong)local_150;
  }
  if (uVar3 != 0) {
    uVar7 = getBlendMode(this,(string *)&local_154);
    *(undefined4 *)(local_168 + 0x24) = uVar7;
  }
  if (((ulonglong)(byte)local_148._0_1_ << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)local_148._0_1_ & 0x7f;
  }
  else {
    uVar3 = (ulonglong)local_144;
  }
  if (uVar3 != 0) {
    uVar7 = getBlendMode(this,(string *)&local_148);
    *(undefined4 *)(local_168 + 0x28) = uVar7;
  }
  rend::BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder>::clearParams
            ((BSubShaderBuilder<dice::ref2::geom::IStandardMeshShaderBuilder> *)this);
  pSVar5 = local_168;
  std::string::~string((string *)&local_148);
  std::string::~string((string *)&local_154);
  std::string::~string((string *)&local_160);
  FUN_007a4518(pSVar5);
  return;
}


