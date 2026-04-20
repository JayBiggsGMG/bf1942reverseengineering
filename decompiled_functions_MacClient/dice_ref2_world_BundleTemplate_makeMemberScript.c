/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::makeMemberScript
 * Entry: 00196e50
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::makeMemberScript(dice::ref2::world::BundleTemplate::TemplateInfo
   const*, dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::BundleTemplate::makeMemberScript
          (BundleTemplate *this,TemplateInfo *param_1,IStream *param_2)

{
  uint uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar9;
  ostream *poVar4;
  BaseVector3 *pBVar5;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar6;
  float *pfVar7;
  int iVar8;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  locale alStack_1a0 [8];
  locale alStack_198 [8];
  locale alStack_190 [8];
  locale alStack_188 [8];
  float local_180;
  float local_17c;
  float local_178;
  string local_174;
  undefined1 auStack_173 [3];
  uint local_170;
  undefined1 *local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_120 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_114 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_108 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_fc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_f0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_e4 [12];
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  local_9c[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_d8,(streambuf *)&PTR_PTR_00966ab4);
  local_d8[2] = (undefined **)0x0;
  local_d8[0] = &PTR__ostringstream_00966a6c;
  local_9c[0] = &PTR__ostringstream_00966a80;
  local_d8[1] = &PTR__streambuf_00966b08;
  local_d8[3] = (undefined **)0x0;
  local_d8[4] = (undefined **)0x0;
  local_d8[5] = (undefined **)0x0;
  local_d8[6] = (undefined **)0x0;
  local_d8[7] = (undefined **)0x0;
  std::locale::locale(alStack_b8);
  local_ac = 0;
  local_b0 = 0x10;
  local_d8[1] = &PTR__stringbuf_00966ac8;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.addTemplate ");
  poVar2 = std::operator<<(poVar2,param_1);
  std::ios_base::getloc();
  local_1b0 = (uint)local_1b0._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_1a0,local_1b0);
  cVar9 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_1a0);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar9);
  std::ostream::flush(poVar2);
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 != -1) {
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setInputId ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar8);
    std::ios_base::getloc();
    local_1ac = local_1ac & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_198,local_1ac);
    cVar9 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_198);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar9);
    std::ostream::flush(poVar2);
  }
  if ((((*(float *)(param_1 + 0x44) < -0.0001) || (0.0001 < *(float *)(param_1 + 0x44))) ||
      (*(float *)(param_1 + 0x48) < -0.0001)) ||
     (((0.0001 < *(float *)(param_1 + 0x48) || (*(float *)(param_1 + 0x4c) < -0.0001)) ||
      (0.0001 < *(float *)(param_1 + 0x4c))))) {
    local_15c = *(undefined4 *)(param_1 + 0x44);
    local_158 = *(undefined4 *)(param_1 + 0x48);
    local_154 = *(undefined4 *)(param_1 + 0x4c);
    tool::roundVec3(0x3f847ae140000000,&local_168);
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setPosition ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,local_168);
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,local_164);
    std::operator<<(poVar4,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_160);
    std::ios_base::getloc();
    local_1a8 = local_1a8 & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_190,local_1a8);
    cVar9 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_190);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar9);
    std::ostream::flush(poVar2);
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  pBVar5 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)(param_1 + 0x14),0);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_120,pBVar5);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_108,0.0,1.0,0.0);
  pBVar5 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)(param_1 + 0x14),2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
            (aBStack_114,pBVar5,(BaseVector3 *)aBStack_108);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_114);
  dVar10 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                             (aBStack_120,(BaseVector3 *)aBStack_114);
  if (1.0 < dVar10) {
    dVar10 = 1.0;
  }
  if (dVar10 < -1.0) {
    dVar10 = -1.0;
  }
  dVar10 = (double)acos((float)dVar10);
  dVar10 = (double)(180.0 - (float)(dVar10 * 57.2957763671875));
  pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),0);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
  if (*pfVar7 < 0.0) {
    dVar10 = -dVar10;
  }
  pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
  dVar11 = (double)abs(*pfVar7);
  if (0.95 <= dVar11) {
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar11 = (double)asin(*pfVar7);
    dVar11 = -dVar11;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    dVar12 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_120,*pfVar7,0.0,(float)dVar12);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_120);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_120,2)
    ;
    dVar12 = (double)acos(*pfVar7);
    dVar13 = (double)(float)(dVar11 * 57.2957763671875);
    dVar11 = (double)(float)(dVar12 * 57.2957763671875);
    if (dVar13 < 0.0) {
      dVar11 = (double)(float)(dVar11 + 180.0);
    }
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_120,0)
    ;
    if (*pfVar7 < 0.0) {
      dVar11 = (double)(float)(360.0 - dVar11);
    }
  }
  else {
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar11 = (double)asin(*pfVar7);
    dVar11 = -dVar11;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
    dVar12 = (double)*pfVar7;
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_120,*pfVar7,0.0,(float)dVar12);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_120);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_120,2)
    ;
    dVar12 = (double)acos(*pfVar7);
    dVar13 = (double)(float)(dVar11 * 57.2957763671875);
    dVar11 = (double)(float)(dVar12 * 57.2957763671875);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_120,0)
    ;
    if (*pfVar7 < 0.0) {
      dVar11 = (double)(float)(360.0 - dVar11);
    }
  }
  if (180.0 < dVar11) {
    dVar11 = (double)(float)(dVar11 - 360.0);
  }
  if (dVar11 < -180.0) {
    dVar11 = (double)(float)(dVar11 + 360.0);
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_150,(float)dVar11,
             (float)dVar13,(float)dVar10);
  local_180 = local_150;
  local_17c = local_14c;
  local_178 = local_148;
  if (((local_150 < -0.0001) || (0.0001 < local_150)) ||
     ((local_14c < -0.0001 ||
      (((0.0001 < local_14c || (local_148 < -0.0001)) || (0.0001 < local_148)))))) {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    pBVar5 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)(param_1 + 0x14),0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_fc,pBVar5);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_e4,0.0,1.0,0.0);
    pBVar5 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)(param_1 + 0x14),2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
              (aBStack_f0,pBVar5,(BaseVector3 *)aBStack_e4);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_f0);
    dVar10 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                               (aBStack_fc,(BaseVector3 *)aBStack_f0);
    if (1.0 < dVar10) {
      dVar10 = 1.0;
    }
    if (dVar10 < -1.0) {
      dVar10 = -1.0;
    }
    dVar10 = (double)acos((float)dVar10);
    dVar10 = (double)(180.0 - (float)(dVar10 * 57.2957763671875));
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),0);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    if (*pfVar7 < 0.0) {
      dVar10 = -dVar10;
    }
    pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
    dVar11 = (double)abs(*pfVar7);
    if (0.95 <= dVar11) {
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
      dVar11 = (double)asin(*pfVar7);
      dVar11 = -dVar11;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),1);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
      dVar12 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),1);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_fc,*pfVar7,0.0,(float)dVar12)
      ;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_fc);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_fc,2);
      dVar12 = (double)acos(*pfVar7);
      dVar13 = (double)(float)(dVar11 * 57.2957763671875);
      dVar11 = (double)(float)(dVar12 * 57.2957763671875);
      if (dVar13 < 0.0) {
        dVar11 = (double)(float)(dVar11 + 180.0);
      }
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_fc,0);
      if (*pfVar7 < 0.0) {
        dVar11 = (double)(float)(360.0 - dVar11);
      }
    }
    else {
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,1);
      dVar11 = (double)asin(*pfVar7);
      dVar11 = -dVar11;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,2);
      dVar12 = (double)*pfVar7;
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(param_1 + 0x14),2);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar6,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_fc,*pfVar7,0.0,(float)dVar12)
      ;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_fc);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_fc,2);
      dVar12 = (double)acos(*pfVar7);
      dVar13 = (double)(float)(dVar11 * 57.2957763671875);
      dVar11 = (double)(float)(dVar12 * 57.2957763671875);
      pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_fc,0);
      if (*pfVar7 < 0.0) {
        dVar11 = (double)(float)(360.0 - dVar11);
      }
    }
    if (180.0 < dVar11) {
      dVar11 = (double)(float)(dVar11 - 360.0);
    }
    if (dVar11 < -180.0) {
      dVar11 = (double)(float)(dVar11 + 360.0);
    }
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_12c,(float)dVar11,
               (float)dVar13,(float)dVar10);
    local_138 = local_12c;
    local_134 = local_128;
    local_130 = local_124;
    tool::roundVec3(0x3f847ae140000000,&local_144);
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setRotation ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,local_144);
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,local_140);
    std::operator<<(poVar4,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_13c);
    std::ios_base::getloc();
    local_1a4 = local_1a4 & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_188,local_1a4);
    cVar9 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_188);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar9);
    std::ostream::flush(poVar2);
  }
  std::ostringstream::str();
  uVar1 = local_170;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_174 >> 7)) << 0x20) >> 0x25 != 0) {
    local_170 = (byte)local_174 & 0x7f;
    local_16c = auStack_173;
    uVar1 = (byte)local_174 & 0x7f;
  }
  iVar8 = (**(code **)(*(int *)param_2 + 0x10))(param_2,local_16c,local_170);
  std::string::~string(&local_174);
  local_d8[0] = &PTR__ostringstream_00966a6c;
  local_9c[0] = &PTR__ostringstream_00966a80;
  local_d8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_a8);
  local_d8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_b8);
  local_d8[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_9c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_9c);
  return (ulonglong)(LZCOUNT(uVar1 - iVar8) << 0x20) >> 0x25;
}


