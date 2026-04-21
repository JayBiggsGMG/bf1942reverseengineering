/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::makeScript
 * Entry: 0082eb0c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::makeScript(dice::ref2::io::IStream*)
    */

undefined8 __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::makeScript
          (BObject<dice::ref2::world::ICompositeObject> *this,IStream *param_1)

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
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  float local_120;
  float local_11c;
  float local_118;
  string local_114;
  undefined1 auStack_113 [3];
  uint local_110;
  undefined1 *local_10c;
  float local_108;
  float local_104;
  float local_100;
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
  local_d8[1] = &PTR__stringbuf_00966ac8;
  local_b0 = 0x10;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  uVar3 = (**(code **)(**(int **)(this + 0x4c) + 0x14))();
  poVar4 = std::operator<<((ostream *)local_d8,"Object.create ");
  poVar4 = std::operator<<(poVar4,uVar3);
  poVar4 = std::operator<<(poVar4," ");
  std::ios_base::getloc();
  local_150 = (uint)local_150._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_140,local_150);
  cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_140);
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
    poVar4 = std::operator<<((ostream *)local_d8,"Object.name ");
    poVar4 = std::operator<<(poVar4,uVar3);
    std::ios_base::getloc();
    local_14c = local_14c & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_138,local_14c);
    cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_138);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
    std::ostream::flush(poVar4);
  }
  pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  poVar4 = std::operator<<((ostream *)local_d8,"Object.absolutePosition ");
  poVar8 = (ostream *)std::ostream::operator<<(poVar4,*pfVar7);
  std::operator<<(poVar8,'/');
  poVar8 = (ostream *)std::ostream::operator<<(poVar4,pfVar7[1]);
  std::operator<<(poVar8,'/');
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,pfVar7[2]);
  std::ios_base::getloc();
  local_148 = (uint)local_148._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_148);
  cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_130);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
  std::ostream::flush(poVar4);
  this_00 = (BaseMatrix4<float> *)(**(code **)(*(int *)this + 0x38))(this);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,0);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_fc,pBVar9);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_e4,0.0,1.0,0.0);
  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
            (aBStack_f0,pBVar9,(BaseVector3 *)aBStack_e4);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_f0);
  dVar13 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                             (aBStack_fc,(BaseVector3 *)aBStack_f0);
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
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_fc,*pfVar7,0.0,(float)dVar15);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_fc);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_fc,2);
    dVar15 = (double)acos(*pfVar7);
    dVar16 = (double)(float)(dVar14 * 57.2957763671875);
    dVar14 = (double)(float)(dVar15 * 57.2957763671875);
    if (dVar16 < 0.0) {
      dVar14 = (double)(float)(dVar14 + 180.0);
    }
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_fc,0);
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
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_fc,*pfVar7,0.0,(float)dVar15);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_fc);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_fc,2);
    dVar15 = (double)acos(*pfVar7);
    dVar16 = (double)(float)(dVar14 * 57.2957763671875);
    dVar14 = (double)(float)(dVar15 * 57.2957763671875);
    pfVar7 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_fc,0);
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
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_108,(float)dVar14,
             (float)dVar16,(float)dVar13);
  bVar1 = false;
  local_120 = local_108;
  local_11c = local_104;
  local_118 = local_100;
  if (((local_108 == 0.0) && (local_104 == 0.0)) && (local_100 == 0.0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    poVar4 = std::operator<<((ostream *)local_d8,"Object.rotation ");
    poVar8 = (ostream *)std::ostream::operator<<(poVar4,local_120);
    std::operator<<(poVar8,'/');
    poVar8 = (ostream *)std::ostream::operator<<(poVar4,local_11c);
    std::operator<<(poVar8,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_118);
    std::ios_base::getloc();
    local_144 = local_144 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_144);
    cVar12 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_128);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar12);
    std::ostream::flush(poVar4);
  }
  std::ostringstream::str();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_114 >> 7)) << 0x20) >> 0x25 != 0) {
    local_110 = (byte)local_114 & 0x7f;
    local_10c = auStack_113;
  }
  (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c,local_110);
  if ((*(int *)(this + 0x5c) != 0) &&
     (piVar11 = (int *)SmartItf<dice::ref2::geom::IGeometry,dice::ref2::geom::IID_IGeometry>::query
                                 ((uint)(this + 0x5c)), piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0xc))(piVar11,param_1);
  }
  std::string::~string(&local_114);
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
  return 1;
}


