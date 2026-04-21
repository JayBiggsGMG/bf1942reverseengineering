/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::rotateSelection
 * Entry: 001ecf5c
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::rotateSelection(dice::ref2::Vec3&, float,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

void dice::ref2::tool::RelativeRotationModifier::rotateSelection
               (Vec3 *param_1,float param_2,list *param_3)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int *piVar9;
  undefined8 *puVar10;
  ICompositeObject *pIVar11;
  char cVar18;
  BaseVector3 *pBVar12;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar13;
  float *pfVar14;
  ostream *poVar15;
  ostream *poVar16;
  ctype *pcVar17;
  undefined8 uVar8;
  int in_r6;
  double dVar19;
  double dVar20;
  ref2 *prVar23;
  double dVar21;
  double dVar22;
  uint local_280;
  uint local_27c;
  uint local_278 [2];
  locale alStack_270 [8];
  locale alStack_268 [8];
  float local_260;
  float local_25c;
  float local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  string asStack_23c [12];
  string asStack_230 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_224 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_218 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_20c [12];
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  BaseMatrix4 aBStack_1c0 [64];
  undefined **local_180 [2];
  undefined **local_178;
  undefined **local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  locale alStack_158 [8];
  undefined1 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined **local_13c [15];
  undefined **local_100 [2];
  undefined **local_f8;
  undefined **local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  locale alStack_d8 [8];
  undefined1 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined **local_bc [15];
  longlong local_80;
  undefined4 local_78;
  uint uStack_74;
  
  dVar19 = (double)param_2;
  piVar1 = *(int **)(*(int *)(in_r6 + 8) + 8);
  piVar9 = (int *)(**(code **)(*piVar1 + 8))(dVar19,piVar1,&DAT_0000c378);
  puVar10 = (undefined8 *)(**(code **)(*piVar9 + 0x6c))();
  local_200 = *puVar10;
  local_1f8 = puVar10[1];
  local_1f0 = puVar10[2];
  local_1e8 = puVar10[3];
  local_1e0 = puVar10[4];
  local_1d8 = puVar10[5];
  local_1d0 = puVar10[6];
  local_1c8 = puVar10[7];
  piVar1 = (int *)piVar9[0x14];
  if (piVar1 != (int *)0x0) {
    pIVar11 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    if (pIVar11 != (ICompositeObject *)0x0) {
      ObjectTemplateAdm::setActiveObjectTemplate
                ((ObjectTemplateAdm *)&objectTemplateAdm,*(IObjectTemplate **)(pIVar11 + 0x4c));
      local_278[0] = 0;
      cVar18 = getChildPos(pIVar11,piVar9[0x12],local_278);
      if (cVar18 != '\0') {
        dVar19 = (double)_floor(dVar19);
        local_78 = 0x43300000;
        local_80 = (longlong)(int)((float)dVar19 + 0.5);
        uStack_74 = (int)((float)dVar19 + 0.5) ^ 0x80000000;
        _prVar23 = (ref2 *)(double)(float)((double)CONCAT44(0x43300000,uStack_74) -
                                          4503601774854144.0);
        if ((double)_prVar23 != 0.0) {
          BaseMatrix4<float>::BaseMatrix4();
          setRotateAboutLine<float>(_prVar23,aBStack_1c0);
          BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_200,aBStack_1c0);
        }
        local_13c[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_180,(streambuf *)&PTR_PTR_0096832c);
        local_170 = 0;
        local_180[0] = &PTR__stringstream_00968290;
        local_13c[0] = &PTR__stringstream_009682b8;
        local_178 = &PTR__stringstream_009682a4;
        local_174 = &PTR__streambuf_00966b08;
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        local_160 = 0;
        local_15c = 0;
        std::locale::locale(alStack_158);
        local_14c = 0;
        local_174 = &PTR__stringbuf_00966ac8;
        local_150 = 0x18;
        local_148 = 0;
        local_144 = 0;
        local_140 = 0;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
        pBVar12 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)&local_200,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_224,pBVar12);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_20c,0.0,1.0,0.0);
        pBVar12 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)&local_200,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  (aBStack_218,pBVar12,(BaseVector3 *)aBStack_20c);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_218);
        dVar19 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   (aBStack_224,(BaseVector3 *)aBStack_218);
        if (1.0 < dVar19) {
          dVar19 = 1.0;
        }
        if (dVar19 < -1.0) {
          dVar19 = -1.0;
        }
        dVar19 = (double)acos((float)dVar19);
        dVar19 = (double)(180.0 - (float)(dVar19 * 57.2957763671875));
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,0);
        pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        if (*pfVar14 < 0.0) {
          dVar19 = -dVar19;
        }
        pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
        pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar13,1);
        dVar20 = (double)abs(*pfVar14);
        if (0.95 <= dVar20) {
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,1);
          dVar20 = (double)asin(*pfVar14);
          dVar20 = -dVar20;
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,1);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,2);
          dVar21 = (double)*pfVar14;
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,1);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_224,*pfVar14,0.0,(float)dVar21);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_224);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (aBStack_224,2);
          dVar21 = (double)acos(*pfVar14);
          dVar22 = (double)(float)(dVar20 * 57.2957763671875);
          dVar20 = (double)(float)(dVar21 * 57.2957763671875);
          if (dVar22 < 0.0) {
            dVar20 = (double)(float)(dVar20 + 180.0);
          }
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (aBStack_224,0);
          if (*pfVar14 < 0.0) {
            dVar20 = (double)(float)(360.0 - dVar20);
          }
        }
        else {
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,1);
          dVar20 = (double)asin(*pfVar14);
          dVar20 = -dVar20;
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,2);
          dVar21 = (double)*pfVar14;
          pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar13,0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_224,*pfVar14,0.0,(float)dVar21);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_224);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (aBStack_224,2);
          dVar21 = (double)acos(*pfVar14);
          dVar22 = (double)(float)(dVar20 * 57.2957763671875);
          dVar20 = (double)(float)(dVar21 * 57.2957763671875);
          pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (aBStack_224,0);
          if (*pfVar14 < 0.0) {
            dVar20 = (double)(float)(360.0 - dVar20);
          }
        }
        if (180.0 < dVar20) {
          dVar20 = (double)(float)(dVar20 - 360.0);
        }
        if (dVar20 < -180.0) {
          dVar20 = (double)(float)(dVar20 + 360.0);
        }
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_248,(float)dVar20,
                   (float)dVar22,(float)dVar19);
        local_254 = local_248;
        local_250 = local_244;
        local_24c = local_240;
        roundVec3(0x3f847ae140000000,&local_260);
        poVar15 = std::operator<<((ostream *)&local_178,"ObjectTemplate.setRotation ");
        poVar16 = (ostream *)std::ostream::operator<<(poVar15,local_260);
        std::operator<<(poVar16,'/');
        poVar16 = (ostream *)std::ostream::operator<<(poVar15,local_25c);
        std::operator<<(poVar16,'/');
        poVar15 = (ostream *)std::ostream::operator<<(poVar15,local_258);
        poVar15 = std::operator<<(poVar15," ");
        poVar15 = (ostream *)std::ostream::operator<<(poVar15,local_278[0]);
        std::ios_base::getloc();
        local_280 = (uint)local_280._1_3_;
        pcVar17 = std::__use_facet<std::ctype<char>>(alStack_270,local_280);
        cVar18 = (**(code **)(*(int *)pcVar17 + 0x18))(pcVar17,10);
        std::locale::~locale(alStack_270);
        poVar15 = (ostream *)std::ostream::put(poVar15,cVar18);
        std::ostream::flush(poVar15);
        std::stringstream::str();
        (**(code **)(*io::mainConsole + 8))
                  (io::mainConsole,asStack_23c,&io::Console::ignoredString_,0,0,0,0,0);
        std::string::~string(asStack_23c);
        (**(code **)(*piVar9 + 0x70))(piVar9,&local_200);
        local_bc[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_100,(streambuf *)&PTR_PTR_0096832c);
        local_100[0] = &PTR__stringstream_00968290;
        local_bc[0] = &PTR__stringstream_009682b8;
        local_f8 = &PTR__stringstream_009682a4;
        local_f4 = &PTR__streambuf_00966b08;
        local_f0 = 0;
        local_ec = 0;
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
        std::locale::locale(alStack_d8);
        local_f4 = &PTR__stringbuf_00966ac8;
        local_d0 = 0x18;
        local_cc = 0;
        local_c8 = 0;
        local_c4 = 0;
        local_c0 = 0;
        uVar8 = (**(code **)(**(int **)(pIVar11 + 0x4c) + 0x14))();
        poVar15 = std::operator<<((ostream *)&local_f8,"objectAssembler.addModifiedTemplate ");
        poVar15 = std::operator<<(poVar15,uVar8);
        std::ios_base::getloc();
        local_27c = (uint)local_27c._1_3_;
        pcVar17 = std::__use_facet<std::ctype<char>>(alStack_268,local_27c);
        cVar18 = (**(code **)(*(int *)pcVar17 + 0x18))(pcVar17,10);
        std::locale::~locale(alStack_268);
        poVar15 = (ostream *)std::ostream::put(poVar15,cVar18);
        std::ostream::flush(poVar15);
        std::stringstream::str();
        (**(code **)(*io::mainConsole + 8))
                  (io::mainConsole,asStack_230,&io::Console::ignoredString_,0,0,0,0,0);
        std::string::~string(asStack_230);
        local_100[0] = &PTR__stringstream_00968290;
        local_bc[0] = &PTR__stringstream_009682b8;
        local_f8 = &PTR__stringstream_009682a4;
        local_f4 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_c8);
        local_f4 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_d8);
        puVar7 = PTR_PTR_00968340;
        puVar5 = PTR_PTR_00968338;
        puVar2 = PTR_PTR_0096832c;
        *(undefined **)((iostream *)local_100 + *(int *)(PTR_PTR_0096832c + -0xc)) =
             PTR_PTR_00968340;
        puVar6 = PTR_PTR_0096833c;
        puVar4 = PTR_PTR_00968334;
        puVar3 = PTR_PTR_00968330;
        local_f8 = (undefined **)puVar5;
        *(undefined **)((ostream *)&local_f8 + *(int *)(puVar5 + -0xc)) = PTR_PTR_0096833c;
        local_100[0] = (undefined **)puVar3;
        *(undefined **)((iostream *)local_100 + *(int *)(puVar3 + -0xc)) = puVar4;
        local_bc[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_bc);
        local_180[0] = &PTR__stringstream_00968290;
        local_13c[0] = &PTR__stringstream_009682b8;
        local_178 = &PTR__stringstream_009682a4;
        local_174 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_148);
        local_174 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_158);
        *(undefined **)((int)local_180 + *(int *)(puVar2 + -0xc)) = puVar7;
        local_178 = (undefined **)puVar5;
        *(undefined **)((ostream *)&local_178 + *(int *)(puVar5 + -0xc)) = puVar6;
        local_180[0] = (undefined **)puVar3;
        *(undefined **)((int)local_180 + *(int *)(puVar3 + -0xc)) = puVar4;
        local_13c[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_13c);
      }
    }
  }
  return;
}


