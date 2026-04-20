/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IObject>::makeScript
 * Entry: 008167d0
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::makeScript
          (BObject<dice::ref2::world::IObject> *this,IStream *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar12;
  byte *pbVar6;
  float *pfVar7;
  ostream *poVar8;
  BaseMatrix4<float> *this_00;
  BaseVector3 *pBVar9;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar10;
  int *piVar11;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  float local_110;
  float local_10c;
  float local_108;
  string local_104;
  undefined1 auStack_103 [3];
  uint local_100;
  undefined1 *local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_ec [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_e0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_d4 [12];
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  local_8c[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c8,(streambuf *)&PTR_PTR_00966ab4);
  local_c8[2] = (undefined **)0x0;
  local_c8[3] = (undefined **)0x0;
  local_c8[0] = &PTR__ostringstream_00966a6c;
  local_8c[0] = &PTR__ostringstream_00966a80;
  local_c8[1] = &PTR__streambuf_00966b08;
  local_c8[4] = (undefined **)0x0;
  local_c8[5] = (undefined **)0x0;
  local_c8[6] = (undefined **)0x0;
  local_c8[7] = (undefined **)0x0;
  std::locale::locale(alStack_a8);
  local_9c = 0;
  local_c8[1] = &PTR__stringbuf_00966ac8;
  local_a0 = 0x10;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  uVar3 = (**(code **)(**(int **)(this + 0x4c) + 0x14))();
  poVar4 = std::operator<<((ostream *)local_c8,"Object.create ");
  poVar4 = std::operator<<(poVar4,uVar3);
  poVar4 = std::operator<<(poVar4," ");
  std::ios_base::getloc();
  local_140 = (uint)local_140._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_140);
  cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_130);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
  std::ostream::flush(poVar4);
  pbVar6 = (byte *)(**(code **)(*(int *)this + 0x28))(this);
  if (((ulonglong)*pbVar6 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)*pbVar6 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(pbVar6 + 4);
  }
  if (uVar2 != 0) {
    uVar3 = (**(code **)(*(int *)this + 0x28))(this);
    poVar4 = std::operator<<((ostream *)local_c8,"Object.name ");
    poVar4 = std::operator<<(poVar4,uVar3);
    std::ios_base::getloc();
    local_13c = local_13c & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_13c);
    cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_128);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
    std::ostream::flush(poVar4);
  }
  pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  poVar4 = std::operator<<((ostream *)local_c8,"Object.absolutePosition ");
  poVar8 = (ostream *)std::ostream::operator<<(poVar4,*pfVar7);
  std::operator<<(poVar8,'/');
  poVar8 = (ostream *)std::ostream::operator<<(poVar4,pfVar7[1]);
  std::operator<<(poVar8,'/');
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,pfVar7[2]);
  std::ios_base::getloc();
  local_138 = (uint)local_138._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_120,local_138);
  cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_120);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
  std::ostream::flush(poVar4);
  this_00 = (BaseMatrix4<float> *)(**(code **)(*(int *)this + 0x38))(this);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,0);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_ec,pBVar9);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_d4,0.0,1.0,0.0);
  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
            (aBStack_e0,pBVar9,(BaseVector3 *)aBStack_d4);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_e0);
  dVar13 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                             (aBStack_ec,(BaseVector3 *)aBStack_e0);
  if (1.0 < dVar13) {
    dVar13 = 1.0;
  }
  if (dVar13 < -1.0) {
    dVar13 = -1.0;
  }
  dVar13 = (double)acos((float)dVar13);
  dVar13 = (double)(180.0 - (float)(dVar13 * 57.2957763671875));
  pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
            BaseMatrix4<float>::operator[](this_00,0);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,1);
  if (*pfVar7 < 0.0) {
    dVar13 = -dVar13;
  }
  pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
            BaseMatrix4<float>::operator[](this_00,2);
  pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,1);
  dVar14 = (double)abs(*pfVar7);
  if (0.95 <= dVar14) {
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,1);
    dVar14 = (double)asin(*pfVar7);
    dVar14 = -dVar14;
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,2);
    dVar15 = (double)*pfVar7;
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,1);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_ec,*pfVar7,0.0,(float)dVar15);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_ec);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_ec,2);
    dVar15 = (double)acos(*pfVar7);
    dVar16 = (double)(float)(dVar14 * 57.2957763671875);
    dVar14 = (double)(float)(dVar15 * 57.2957763671875);
    if (dVar16 < 0.0) {
      dVar14 = (double)(float)(dVar14 + 180.0);
    }
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_ec,0);
    if (*pfVar7 < 0.0) {
      dVar14 = (double)(float)(360.0 - dVar14);
    }
  }
  else {
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,1);
    dVar14 = (double)asin(*pfVar7);
    dVar14 = -dVar14;
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,2);
    dVar15 = (double)*pfVar7;
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[](this_00,2);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar10,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_ec,*pfVar7,0.0,(float)dVar15);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_ec);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_ec,2);
    dVar15 = (double)acos(*pfVar7);
    dVar16 = (double)(float)(dVar14 * 57.2957763671875);
    dVar14 = (double)(float)(dVar15 * 57.2957763671875);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_ec,0);
    if (*pfVar7 < 0.0) {
      dVar14 = (double)(float)(360.0 - dVar14);
    }
  }
  if (180.0 < dVar14) {
    dVar14 = (double)(float)(dVar14 - 360.0);
  }
  if (dVar14 < -180.0) {
    dVar14 = (double)(float)(dVar14 + 360.0);
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_f8,(float)dVar14,
             (float)dVar16,(float)dVar13);
  bVar1 = false;
  local_110 = local_f8;
  local_10c = local_f4;
  local_108 = local_f0;
  if (((local_f8 == 0.0) && (local_f4 == 0.0)) && (local_f0 == 0.0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    poVar4 = std::operator<<((ostream *)local_c8,"Object.rotation ");
    poVar8 = (ostream *)std::ostream::operator<<(poVar4,local_110);
    std::operator<<(poVar8,'/');
    poVar8 = (ostream *)std::ostream::operator<<(poVar4,local_10c);
    std::operator<<(poVar8,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_108);
    std::ios_base::getloc();
    local_134 = local_134 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_118,local_134);
    cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_118);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
    std::ostream::flush(poVar4);
  }
  std::ostringstream::str();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_104 >> 7)) << 0x20) >> 0x25 != 0) {
    local_100 = (byte)local_104 & 0x7f;
    local_fc = auStack_103;
  }
  (**(code **)(*(int *)param_1 + 0x10))(param_1,local_fc,local_100);
  if ((*(int *)(this + 0x5c) != 0) &&
     (piVar11 = (int *)SmartItf<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>::query
                                 ((uint)(this + 0x5c)), piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0xc))(piVar11,param_1);
  }
  std::string::~string(&local_104);
  local_c8[0] = &PTR__ostringstream_00966a6c;
  local_8c[0] = &PTR__ostringstream_00966a80;
  local_c8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_c8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  local_c8[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return 1;
}


