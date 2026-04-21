/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::draw
 * Entry: 0060e4f8
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::draw(dice::ref2::fx::IFont*, dice::ref2::rend::IRenderView*) */

void dice::bf::ai::ToolDebugSensing::draw(IFont *param_1,IRenderView *param_2)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar10;
  undefined8 uVar5;
  undefined8 uVar6;
  ostream *poVar11;
  int *piVar12;
  longlong lVar7;
  AIObjectPhysical *this;
  int *piVar13;
  longlong lVar8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  ostream *poVar18;
  BotMain *this_00;
  Frustum *this_01;
  int iVar19;
  int iVar20;
  AIPlayer *pAVar21;
  ulonglong uVar9;
  undefined4 *puVar22;
  ulonglong uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float local_b14;
  float local_b10;
  float local_b0c;
  undefined4 *local_b08;
  uint local_b04;
  undefined4 local_b00;
  float local_afc;
  float local_af8;
  float local_af4;
  undefined4 local_af0;
  undefined4 local_aec;
  undefined4 local_ae8;
  float local_ae4;
  float local_ae0;
  float local_adc;
  float local_ad8;
  float local_ad4;
  float local_ad0;
  undefined4 local_acc;
  undefined4 local_ac8;
  undefined4 local_ac4;
  float local_ac0;
  float local_abc;
  float local_ab8;
  float local_ab4;
  float local_ab0;
  float local_aac;
  undefined4 local_aa8;
  undefined4 local_aa4;
  undefined4 local_aa0;
  string asStack_a9c [12];
  string asStack_a90 [12];
  string asStack_a84 [12];
  string asStack_a78 [12];
  string asStack_a6c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_a60 [12];
  undefined4 local_a54;
  undefined4 local_a50;
  float local_a4c;
  undefined4 local_a44;
  float local_a3c;
  float local_a38;
  float local_a34;
  undefined4 local_a30;
  undefined4 local_a2c;
  undefined4 local_a28;
  undefined4 local_a24;
  undefined4 local_a20;
  undefined4 local_a1c;
  string asStack_a18 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_a0c [12];
  undefined4 local_a00;
  undefined4 local_9fc;
  undefined4 local_9f8;
  undefined4 local_9f4;
  undefined4 local_9f0;
  undefined4 local_9ec;
  string asStack_9e8 [12];
  string asStack_9dc [12];
  undefined4 local_9d0;
  undefined4 local_9cc;
  undefined4 local_9c8;
  undefined4 local_9c4;
  undefined4 local_9c0;
  undefined4 local_9bc;
  undefined4 local_9b8;
  undefined4 local_9b4;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined4 local_9a8;
  undefined4 local_9a4;
  undefined4 local_9a0;
  undefined4 local_99c;
  undefined4 local_998;
  undefined4 local_994;
  undefined4 local_990;
  undefined4 local_98c;
  undefined4 local_988;
  undefined4 local_984;
  undefined4 local_980;
  undefined4 local_97c;
  undefined4 local_978;
  undefined4 local_974;
  string asStack_970 [12];
  string asStack_964 [12];
  undefined4 local_958;
  undefined4 local_954;
  undefined4 local_950;
  undefined4 local_94c;
  undefined4 local_948;
  undefined4 local_944;
  string asStack_940 [12];
  string asStack_934 [12];
  string asStack_928 [12];
  undefined4 local_91c;
  undefined4 local_918;
  undefined4 local_914;
  string asStack_910 [12];
  string asStack_904 [44];
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined4 local_898;
  undefined4 local_894;
  undefined4 local_890;
  undefined4 local_858;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 local_810;
  undefined **local_7f8 [2];
  undefined **local_7f0;
  stringbuf asStack_7ec [56];
  undefined **local_7b4 [15];
  undefined **local_778 [2];
  undefined **local_770;
  stringbuf asStack_76c [56];
  undefined **local_734 [15];
  undefined **local_6f8 [2];
  undefined **local_6f0;
  stringbuf asStack_6ec [56];
  undefined **local_6b4 [15];
  undefined **local_678 [2];
  undefined **local_670;
  stringbuf asStack_66c [56];
  undefined **local_634 [15];
  undefined **local_5f8 [2];
  undefined **local_5f0;
  stringbuf asStack_5ec [56];
  undefined **local_5b4 [15];
  undefined **local_578 [2];
  undefined **local_570;
  stringbuf asStack_56c [56];
  undefined **local_534 [15];
  undefined **local_4f8 [2];
  undefined **local_4f0;
  stringbuf asStack_4ec [56];
  undefined **local_4b4 [15];
  undefined **local_478 [2];
  undefined **local_470;
  stringbuf asStack_46c [56];
  undefined **local_434 [15];
  undefined **local_3f8 [2];
  undefined **local_3f0;
  stringbuf asStack_3ec [56];
  undefined **local_3b4 [15];
  undefined **local_378 [2];
  undefined **local_370;
  stringbuf asStack_36c [56];
  undefined **local_334 [15];
  undefined **local_2f8 [2];
  undefined **local_2f0;
  stringbuf asStack_2ec [56];
  undefined **local_2b4 [15];
  undefined **local_278 [2];
  undefined **local_270;
  stringbuf asStack_26c [56];
  undefined **local_234 [15];
  undefined **local_1f8 [2];
  undefined **local_1f0;
  stringbuf asStack_1ec [56];
  undefined **local_1b4 [15];
  undefined **local_178 [2];
  undefined **local_170;
  stringbuf asStack_16c [56];
  undefined **local_134 [15];
  undefined **local_f8 [2];
  undefined **local_f0;
  stringbuf asStack_ec [56];
  undefined **local_b4 [45];
  
  lVar7 = (longlong)(int)param_2;
  iVar10 = FUN_007a44c4(param_1);
  if (*(char *)(iVar10 + 0xc) != '\0') {
    iVar16 = *(int *)(iVar10 + 0x10);
    if (iVar16 == 2) {
      if ((IAIMain::instance != 0) &&
         (piVar12 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 0x38))(), piVar12 != (int *)0x0)) {
        (**(code **)(*piVar12 + 0xc))(0);
        piVar12 = IBotManager::instance;
        local_acc = local_858;
        local_ac8 = local_854;
        dVar28 = 0.0;
        local_ac4 = local_850;
        for (uVar23 = 0; uVar9 = (**(code **)(*piVar12 + 8))(piVar12),
            (uVar23 & 0xffffffff) < (uVar9 & 0xffffffff); uVar23 = uVar23 + 1) {
          this_00 = (BotMain *)(**(code **)(*piVar12 + 0x14))(piVar12,uVar23);
          uVar9 = (**(code **)(*(int *)this_00 + 0xd0))();
          if (((uVar9 & 0xffff) == 0) ||
             (piVar13 = (int *)(*informationManager +
                               (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar13 + 1))) {
            iVar16 = 0;
          }
          else {
            iVar16 = *piVar13;
          }
          if (iVar16 != 0) {
            this_01 = (Frustum *)BotMain::getVisionFrustum(this_00);
            ref2::Frustum::calculatePoints(this_01);
            iVar16 = BotMain::getVisionFrustum(this_00);
            iVar19 = BotMain::getVisionFrustum(this_00);
            ref2::rend::LineRenderer::draw
                      (*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar19 + 0x174),
                       *(undefined4 *)(iVar19 + 0x178),*(undefined4 *)(iVar19 + 0x17c),
                       *(undefined4 *)(iVar16 + 0x1a4),*(undefined4 *)(iVar16 + 0x1a8),
                       *(undefined4 *)(iVar16 + 0x1ac),0xffff00);
            iVar16 = BotMain::getVisionFrustum(this_00);
            iVar19 = BotMain::getVisionFrustum(this_00);
            ref2::rend::LineRenderer::draw
                      (*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar19 + 0x180),
                       *(undefined4 *)(iVar19 + 0x184),*(undefined4 *)(iVar19 + 0x188),
                       *(undefined4 *)(iVar16 + 0x1b0),*(undefined4 *)(iVar16 + 0x1b4),
                       *(undefined4 *)(iVar16 + 0x1b8),0xffff00);
            iVar16 = BotMain::getVisionFrustum(this_00);
            iVar19 = BotMain::getVisionFrustum(this_00);
            ref2::rend::LineRenderer::draw
                      (*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar19 + 0x18c),
                       *(undefined4 *)(iVar19 + 400),*(undefined4 *)(iVar19 + 0x194),
                       *(undefined4 *)(iVar16 + 0x1bc),*(undefined4 *)(iVar16 + 0x1c0),
                       *(undefined4 *)(iVar16 + 0x1c4),0xffff00);
            iVar16 = BotMain::getVisionFrustum(this_00);
            iVar19 = BotMain::getVisionFrustum(this_00);
            ref2::rend::LineRenderer::draw
                      (*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar19 + 0x198),
                       *(undefined4 *)(iVar19 + 0x19c),*(undefined4 *)(iVar19 + 0x1a0),
                       *(undefined4 *)(iVar16 + 0x1c8),*(undefined4 *)(iVar16 + 0x1cc),
                       *(undefined4 *)(iVar16 + 0x1d0),0xffff00);
            iVar19 = (**(code **)(*(int *)this_00 + 0x88))(this_00);
            for (iVar16 = *(int *)(iVar19 + 8); iVar16 != iVar19 + 4; iVar16 = *(int *)(iVar16 + 4))
            {
              puVar3 = *(uint **)(iVar16 + 8);
              if (*(char *)(puVar3 + 5) == '\0') {
                uVar4 = *puVar3;
                if (((uVar4 & 0xffff) == 0) ||
                   (puVar17 = (undefined4 *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
                   uVar4 >> 0x10 != (uint)*(ushort *)(puVar17 + 1))) {
                  piVar13 = (int *)0x0;
                }
                else {
                  piVar13 = (int *)*puVar17;
                }
                if (piVar13 != (int *)0x0) {
                  local_ac0 = (float)dVar28;
                  local_abc = (float)dVar28;
                  local_ab8 = (float)dVar28;
                  pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar13 + 0x28))(piVar13);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,2);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,2);
                  dVar27 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,1);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,1);
                  dVar26 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,0);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_ac0,
                             (float)((double)*pfVar15 + dVar24),(float)dVar26,(float)dVar27);
                  ref2::rend::CircleRenderer::draw
                            (0x3fb99999a0000000,*(undefined4 *)(iVar10 + 0x1c),local_acc,local_ac8,
                             local_ac4,local_ac0,local_abc,local_ab8);
                  if (((piVar13 == (int *)0x0) ||
                      (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 1)) ||
                     (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 2)) {
                    if (((piVar13 == (int *)0x0) ||
                        (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 2)) ||
                       (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 1)) {
                      if (((piVar13 == (int *)0x0) ||
                          (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 0)) ||
                         (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 2)) {
                        if (((piVar13 != (int *)0x0) &&
                            (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 == 0)) &&
                           (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 == 1)) {
                          pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                          iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                          local_9ac = *(undefined4 *)(iVar20 + 0x30);
                          local_9a8 = *(undefined4 *)(iVar20 + 0x34);
                          local_9a4 = *(undefined4 *)(iVar20 + 0x38);
                          ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                        }
                      }
                      else {
                        pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                        iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                        local_9b8 = *(undefined4 *)(iVar20 + 0x30);
                        local_9b4 = *(undefined4 *)(iVar20 + 0x34);
                        local_9b0 = *(undefined4 *)(iVar20 + 0x38);
                        ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                      }
                    }
                    else {
                      pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                      iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                      local_9c4 = *(undefined4 *)(iVar20 + 0x30);
                      local_9c0 = *(undefined4 *)(iVar20 + 0x34);
                      local_9bc = *(undefined4 *)(iVar20 + 0x38);
                      ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                    }
                  }
                  else {
                    pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                    iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                    local_9d0 = *(undefined4 *)(iVar20 + 0x30);
                    local_9cc = *(undefined4 *)(iVar20 + 0x34);
                    local_9c8 = *(undefined4 *)(iVar20 + 0x38);
                    ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                  }
                }
              }
            }
            iVar19 = (**(code **)(*(int *)this_00 + 0x90))(this_00);
            for (iVar16 = *(int *)(iVar19 + 8); iVar16 != iVar19 + 4; iVar16 = *(int *)(iVar16 + 4))
            {
              puVar3 = *(uint **)(iVar16 + 8);
              if (*(char *)(puVar3 + 5) == '\0') {
                uVar4 = *puVar3;
                if (((uVar4 & 0xffff) == 0) ||
                   (puVar17 = (undefined4 *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
                   uVar4 >> 0x10 != (uint)*(ushort *)(puVar17 + 1))) {
                  piVar13 = (int *)0x0;
                }
                else {
                  piVar13 = (int *)*puVar17;
                }
                if (piVar13 != (int *)0x0) {
                  local_ab4 = (float)dVar28;
                  local_ab0 = (float)dVar28;
                  local_aac = (float)dVar28;
                  pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar13 + 0x28))(piVar13);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,2);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,2);
                  dVar27 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,1);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,1);
                  dVar24 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),1);
                  dVar25 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,0);
                  dVar26 = (double)(float)((double)*pfVar15 * dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),0);
                  dVar25 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar25 + dVar26);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar3 + 1),2);
                  dVar26 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar26 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_ab4,
                             (float)((double)*pfVar15 + dVar25),(float)dVar24,(float)dVar27);
                  ref2::rend::CircleRenderer::draw
                            (0x3fb99999a0000000,*(undefined4 *)(iVar10 + 0x1c),local_acc,local_ac8,
                             local_ac4,local_ab4,local_ab0,local_aac);
                  if (((piVar13 == (int *)0x0) ||
                      (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 1)) ||
                     (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 2)) {
                    if (((piVar13 == (int *)0x0) ||
                        (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 2)) ||
                       (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 1)) {
                      if (((piVar13 == (int *)0x0) ||
                          (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 != 0)) ||
                         (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 != 2)) {
                        if (((piVar13 != (int *)0x0) &&
                            (iVar20 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar20 == 0)) &&
                           (iVar20 = (**(code **)(*(int *)this_00 + 0xd8))(this_00), iVar20 == 1)) {
                          pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                          iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                          local_97c = *(undefined4 *)(iVar20 + 0x30);
                          local_978 = *(undefined4 *)(iVar20 + 0x34);
                          local_974 = *(undefined4 *)(iVar20 + 0x38);
                          ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                        }
                      }
                      else {
                        pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                        iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                        local_988 = *(undefined4 *)(iVar20 + 0x30);
                        local_984 = *(undefined4 *)(iVar20 + 0x34);
                        local_980 = *(undefined4 *)(iVar20 + 0x38);
                        ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                      }
                    }
                    else {
                      pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                      iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                      local_994 = *(undefined4 *)(iVar20 + 0x30);
                      local_990 = *(undefined4 *)(iVar20 + 0x34);
                      local_98c = *(undefined4 *)(iVar20 + 0x38);
                      ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                    }
                  }
                  else {
                    pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_00 + 0xb4))(this_00);
                    iVar20 = AIPlayer::getCameraTransformation(pAVar21);
                    local_9a0 = *(undefined4 *)(iVar20 + 0x30);
                    local_99c = *(undefined4 *)(iVar20 + 0x34);
                    local_998 = *(undefined4 *)(iVar20 + 0x38);
                    ref2::rend::LineRenderer::draw(*(undefined4 *)(iVar10 + 0x20));
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      piVar12 = (int *)lVar7;
      if (iVar16 < 2) {
        if (iVar16 == 0) {
          if (*(int *)(iVar10 + 0x28) != 0) {
            ref2::rend::LineRenderer::draw
                      (*(LineRenderer **)(iVar10 + 0x20),(vector *)(iVar10 + 0x24),0xffffff);
            std::ios::ios((ios *)local_7b4);
            std::iostream::iostream((iostream *)local_7f8,(streambuf *)&PTR_PTR_0096832c);
            local_7f8[0] = &PTR__stringstream_00968290;
            local_7b4[0] = &PTR__stringstream_009682b8;
            local_7f0 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_7ec,0x18);
            poVar18 = std::operator<<((ostream *)&local_7f0,"Query time terrain: ");
            poVar18 = (ostream *)
                      std::ostream::operator<<(poVar18,*(double *)(iVar10 + 0x60) * 1000000.0);
            std::operator<<(poVar18," microseconds");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x4067c00000000000,lVar7);
            std::string::~string(asStack_a9c);
            std::ios::ios((ios *)local_734);
            std::iostream::iostream((iostream *)local_778,(streambuf *)&PTR_PTR_0096832c);
            local_778[0] = &PTR__stringstream_00968290;
            local_734[0] = &PTR__stringstream_009682b8;
            local_770 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_76c,0x18);
            poVar18 = std::operator<<((ostream *)&local_770,"Query time objects: ");
            poVar18 = (ostream *)
                      std::ostream::operator<<(poVar18,*(double *)(iVar10 + 0x68) * 1000000.0);
            std::operator<<(poVar18," microseconds");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x4069000000000000,lVar7);
            std::string::~string(asStack_a90);
            local_778[0] = &PTR__stringstream_00968290;
            local_734[0] = &PTR__stringstream_009682b8;
            local_770 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_76c);
            std::iostream::~iostream((iostream *)local_778);
            std::ios::~ios((ios *)local_734);
            local_7f8[0] = &PTR__stringstream_00968290;
            local_7b4[0] = &PTR__stringstream_009682b8;
            local_7f0 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_7ec);
            std::iostream::~iostream((iostream *)local_7f8);
            std::ios::~ios((ios *)local_7b4);
          }
          if ((*(char *)(iVar10 + 0x5c) == '\0') || (*(int *)(iVar10 + 0x48) == 0)) {
            std::ios::ios((ios *)local_534);
            std::iostream::iostream((iostream *)local_578,(streambuf *)&PTR_PTR_0096832c);
            local_578[0] = &PTR__stringstream_00968290;
            local_534[0] = &PTR__stringstream_009682b8;
            local_570 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_56c,0x18);
            std::operator<<((ostream *)&local_570,"No intersection");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406a400000000000,lVar7);
            std::string::~string(asStack_a18);
            local_578[0] = &PTR__stringstream_00968290;
            local_534[0] = &PTR__stringstream_009682b8;
            local_570 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_56c);
            std::iostream::~iostream((iostream *)local_578);
            std::ios::~ios((ios *)local_534);
          }
          else {
            std::ios::ios((ios *)local_6b4);
            std::iostream::iostream((iostream *)local_6f8,(streambuf *)&PTR_PTR_0096832c);
            local_6f8[0] = &PTR__stringstream_00968290;
            local_6b4[0] = &PTR__stringstream_009682b8;
            local_6f0 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_6ec,0x18);
            uVar5 = (**(code **)(**(int **)(*(int *)(iVar10 + 0x48) + 0x4c) + 0x14))();
            uVar6 = (**(code **)(**(int **)(iVar10 + 0x48) + 0x28))();
            poVar18 = std::operator<<((ostream *)&local_6f0,"Intersected object: \'");
            poVar18 = std::operator<<(poVar18,uVar6);
            poVar18 = std::operator<<(poVar18,"\' of template \'");
            poVar18 = std::operator<<(poVar18,uVar5);
            std::operator<<(poVar18,"\'");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406a400000000000,lVar7);
            std::string::~string(asStack_a84);
            std::ios::ios((ios *)local_634);
            std::iostream::iostream((iostream *)local_678,(streambuf *)&PTR_PTR_0096832c);
            local_678[0] = &PTR__stringstream_00968290;
            local_634[0] = &PTR__stringstream_009682b8;
            local_670 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_66c,0x18);
            poVar18 = std::operator<<((ostream *)&local_670,"Intersection position: ");
            poVar11 = (ostream *)std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x4c));
            std::operator<<(poVar11,'/');
            poVar11 = (ostream *)std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x50));
            std::operator<<(poVar11,'/');
            std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x54));
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406b800000000000,lVar7);
            std::string::~string(asStack_a78);
            std::ios::ios((ios *)local_5b4);
            std::iostream::iostream((iostream *)local_5f8,(streambuf *)&PTR_PTR_0096832c);
            local_5f8[0] = &PTR__stringstream_00968290;
            local_5b4[0] = &PTR__stringstream_009682b8;
            local_5f0 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_5ec,0x18);
            poVar18 = std::operator<<((ostream *)&local_5f0,"Intersection blinddata: ");
            std::ostream::operator<<(poVar18,*(int *)(iVar10 + 0x58));
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406cc00000000000,lVar7);
            std::string::~string(asStack_a6c);
            piVar12 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 0x38))();
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0xc))(0);
              ref2::rend::CircleRenderer::draw(0x3fb99999a0000000,*(undefined4 *)(iVar10 + 0x1c));
              piVar12 = (int *)(*(int **)(iVar10 + 0x48))[0x16];
              if (piVar12 == (int *)0x0) {
                puVar17 = (undefined4 *)(**(code **)(**(int **)(iVar10 + 0x48) + 0x30))();
                local_a24 = *puVar17;
                local_a20 = puVar17[1];
                local_a1c = puVar17[2];
                (**(code **)(**(int **)(iVar10 + 0x48) + 0x40))();
                ref2::rend::CircleRenderer::draw
                          (*(undefined4 *)(iVar10 + 0x1c),local_8d8,local_8d4,local_8d0,local_a24,
                           local_a20,local_a1c);
              }
              else {
                lVar7 = (**(code **)(*piVar12 + 0x98))(piVar12,1);
                if (lVar7 != 0) {
                  local_b14 = 0.0;
                  local_b10 = 0.0;
                  local_b0c = 0.0;
                  this = (AIObjectPhysical *)lVar7;
                  AIObjectPhysical::getLocalBoundingBox(this);
                  ref2::LocalBoundingBox::getCenter();
                  pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar12 + 0x20))(piVar12);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,1);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,2);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,0);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,2);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,2);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,2);
                  dVar28 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,2);
                  dVar26 = (double)(float)((double)*pfVar15 + dVar28);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,1);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,1);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,0);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,1);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,2);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,1);
                  dVar28 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,1);
                  dVar25 = (double)(float)((double)*pfVar15 + dVar28);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,1);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,0);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,0);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,0);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a60,2);
                  dVar28 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,0);
                  dVar28 = (double)(float)((double)*pfVar15 * dVar28 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_b14,
                             (float)((double)*pfVar15 + dVar28),(float)dVar25,(float)dVar26);
                  iVar16 = AIObjectPhysical::getLocalBoundingBox(this);
                  if (*(char *)(iVar16 + 0x20) != '\0') {
                    ref2::LocalBoundingBox::calcRadius();
                  }
                  ref2::rend::CircleRenderer::draw
                            ((double)*(float *)(iVar16 + 0x1c),*(undefined4 *)(iVar10 + 0x1c),
                             local_8d8,local_8d4,local_8d0,local_b14,local_b10,local_b0c);
                  local_b08 = (undefined4 *)0x0;
                  local_b04 = 0;
                  local_b00 = 0;
                  uVar5 = AIObjectPhysical::getSubSpheres2d(this,(vector *)&local_b08);
                  if ((1 < local_b04) && (local_b08 != local_b08 + local_b04 * 2)) {
                    dVar28 = 0.0;
                    local_a3c = 0.0;
                    local_a38 = 1.0;
                    local_a34 = 0.0;
                    for (puVar17 = local_b08; puVar17 != local_b08 + local_b04 * 2;
                        puVar17 = puVar17 + 2) {
                      local_afc = (float)dVar28;
                      local_af8 = (float)dVar28;
                      local_af4 = (float)dVar28;
                      dVar24 = (double)(float)puVar17[1];
                      AIObjectPhysical::getLocalBoundingBox(this);
                      ref2::LocalBoundingBox::getCenter();
                      local_a54 = *puVar17;
                      local_a50 = local_a44;
                      local_a4c = (float)dVar24;
                      pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                (**(code **)(*piVar12 + 0x20))(piVar12);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,1);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x10,2);
                      dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,0);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14,2);
                      dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,2);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x20,2);
                      dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x30,2);
                      dVar27 = (double)(float)((double)*pfVar15 + dVar24);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,1);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x10,1);
                      dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,0);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14,1);
                      dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,2);
                      dVar24 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x20,1);
                      dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x30,1);
                      dVar24 = (double)(float)((double)*pfVar15 + dVar24);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,1);
                      dVar25 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x10,0);
                      dVar26 = (double)(float)((double)*pfVar15 * dVar25);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,0);
                      dVar25 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14,0);
                      dVar26 = (double)(float)((double)*pfVar15 * dVar25 + dVar26);
                      pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_a54,2);
                      dVar25 = (double)*pfVar15;
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x20,0);
                      dVar25 = (double)(float)((double)*pfVar15 * dVar25 + dVar26);
                      pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                         operator[](pBVar14 + 0x30,0);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_afc,
                                 (float)((double)*pfVar15 + dVar25),(float)dVar24,(float)dVar27);
                      ref2::rend::CircleRenderer::draw
                                (uVar5,*(undefined4 *)(iVar10 + 0x1c),local_a3c,local_a38,local_a34,
                                 local_afc,local_af8,local_af4);
                    }
                  }
                  std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::
                  ~__vec_deleter((__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *
                                 )&local_b08);
                }
                puVar17 = (undefined4 *)(**(code **)(*piVar12 + 0x1c))(piVar12);
                local_a30 = *puVar17;
                local_a2c = puVar17[1];
                local_a28 = puVar17[2];
                (**(code **)(*piVar12 + 0x48))(piVar12);
                ref2::rend::CircleRenderer::draw
                          (*(undefined4 *)(iVar10 + 0x1c),local_8d8,local_8d4,local_8d0,local_a30,
                           local_a2c,local_a28);
              }
            }
            local_5f8[0] = &PTR__stringstream_00968290;
            local_5b4[0] = &PTR__stringstream_009682b8;
            local_5f0 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_5ec);
            std::iostream::~iostream((iostream *)local_5f8);
            std::ios::~ios((ios *)local_5b4);
            local_678[0] = &PTR__stringstream_00968290;
            local_634[0] = &PTR__stringstream_009682b8;
            local_670 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_66c);
            std::iostream::~iostream((iostream *)local_678);
            std::ios::~ios((ios *)local_634);
            local_6f8[0] = &PTR__stringstream_00968290;
            local_6b4[0] = &PTR__stringstream_009682b8;
            local_6f0 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_6ec);
            std::iostream::~iostream((iostream *)local_6f8);
            std::ios::~ios((ios *)local_6b4);
          }
        }
        else if (-1 < iVar16) {
          if ((*(int *)(iVar10 + 0x78) != 0) &&
             (piVar13 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 0x38))(), piVar13 != (int *)0x0
             )) {
            (**(code **)(*piVar13 + 0xc))(0);
            local_af0 = local_898;
            piVar13 = *(int **)(iVar10 + 0x74);
            local_aec = local_894;
            dVar28 = 0.0;
            local_ae8 = local_890;
            for (; piVar13 != (int *)(*(int *)(iVar10 + 0x74) + *(int *)(iVar10 + 0x78) * 4);
                piVar13 = piVar13 + 1) {
              piVar1 = (int *)*piVar13;
              piVar2 = (int *)piVar1[0x16];
              if (piVar2 == (int *)0x0) {
                puVar17 = (undefined4 *)(**(code **)(*piVar1 + 0x30))(piVar1);
                local_9ec = puVar17[2];
                local_9f0 = puVar17[1];
                local_9f4 = *puVar17;
                (**(code **)(*piVar1 + 0x40))(piVar1);
                ref2::rend::CircleRenderer::draw
                          (*(undefined4 *)(iVar10 + 0x1c),local_af0,local_aec,local_ae8,local_9f4,
                           local_9f0,local_9ec);
              }
              else {
                lVar8 = (**(code **)(*piVar2 + 0x98))(piVar2,1);
                if (lVar8 != 0) {
                  local_ae4 = (float)dVar28;
                  local_ae0 = (float)dVar28;
                  local_adc = (float)dVar28;
                  AIObjectPhysical::getLocalBoundingBox((AIObjectPhysical *)lVar8);
                  ref2::LocalBoundingBox::getCenter();
                  pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar2 + 0x20))(piVar2);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,2);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,2);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,2);
                  dVar27 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,1);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,1);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,1);
                  dVar26 = (double)(float)((double)*pfVar15 + dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,1);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x10,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,0);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14,0);
                  dVar25 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_a0c,2);
                  dVar24 = (double)*pfVar15;
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x20,0);
                  dVar24 = (double)(float)((double)*pfVar15 * dVar24 + dVar25);
                  pfVar15 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar14 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_ae4,
                             (float)((double)*pfVar15 + dVar24),(float)dVar26,(float)dVar27);
                  local_ad8 = local_ae4;
                  local_ad4 = local_ae0;
                  local_ad0 = local_adc;
                  iVar16 = AIObjectPhysical::getLocalBoundingBox((AIObjectPhysical *)lVar8);
                  if (*(char *)(iVar16 + 0x20) != '\0') {
                    ref2::LocalBoundingBox::calcRadius();
                  }
                  ref2::rend::CircleRenderer::draw
                            ((double)*(float *)(iVar16 + 0x1c),*(undefined4 *)(iVar10 + 0x1c),
                             local_af0,local_aec,local_ae8,local_ad8,local_ad4,local_ad0);
                }
                puVar17 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))(piVar2);
                local_9f8 = puVar17[2];
                local_9fc = puVar17[1];
                local_a00 = *puVar17;
                (**(code **)(*piVar2 + 0x48))(piVar2);
                ref2::rend::CircleRenderer::draw
                          (*(undefined4 *)(iVar10 + 0x1c),local_af0,local_aec,local_ae8,local_a00,
                           local_9fc,local_9f8);
              }
            }
          }
          std::ios::ios((ios *)local_4b4);
          std::iostream::iostream((iostream *)local_4f8,(streambuf *)&PTR_PTR_0096832c);
          local_4f8[0] = &PTR__stringstream_00968290;
          local_4b4[0] = &PTR__stringstream_009682b8;
          local_4f0 = &PTR__stringstream_009682a4;
          std::stringbuf::stringbuf(asStack_4ec,0x18);
          poVar18 = std::operator<<((ostream *)&local_4f0,"Frustum query time: ");
          poVar18 = (ostream *)
                    std::ostream::operator<<(poVar18,*(double *)(iVar10 + 0x80) * 1000000.0);
          std::operator<<(poVar18," microseconds");
          std::stringstream::str();
          (**(code **)(*piVar12 + 0x10))(0,0x4067c00000000000,lVar7);
          std::string::~string(asStack_9e8);
          std::ios::ios((ios *)local_434);
          std::iostream::iostream((iostream *)local_478,(streambuf *)&PTR_PTR_0096832c);
          local_478[0] = &PTR__stringstream_00968290;
          local_434[0] = &PTR__stringstream_009682b8;
          local_470 = &PTR__stringstream_009682a4;
          std::stringbuf::stringbuf(asStack_46c,0x18);
          poVar18 = std::operator<<((ostream *)&local_470,"Objects in query: ");
          std::ostream::operator<<(poVar18,*(ulong *)(iVar10 + 0x78));
          std::stringstream::str();
          (**(code **)(*piVar12 + 0x10))(0,0x4069000000000000,lVar7);
          std::string::~string(asStack_9dc);
          local_478[0] = &PTR__stringstream_00968290;
          local_434[0] = &PTR__stringstream_009682b8;
          local_470 = &PTR__stringstream_009682a4;
          std::stringbuf::~stringbuf(asStack_46c);
          std::iostream::~iostream((iostream *)local_478);
          std::ios::~ios((ios *)local_434);
          local_4f8[0] = &PTR__stringstream_00968290;
          local_4b4[0] = &PTR__stringstream_009682b8;
          local_4f0 = &PTR__stringstream_009682a4;
          std::stringbuf::~stringbuf(asStack_4ec);
          std::iostream::~iostream((iostream *)local_4f8);
          std::ios::~ios((ios *)local_4b4);
        }
      }
      else if (iVar16 < 4) {
        if (*(int *)(iVar10 + 0x28) != 0) {
          ref2::rend::LineRenderer::draw
                    (*(LineRenderer **)(iVar10 + 0x20),(vector *)(iVar10 + 0x24),0xffffff);
          std::ios::ios((ios *)local_3b4);
          std::iostream::iostream((iostream *)local_3f8,(streambuf *)&PTR_PTR_0096832c);
          local_3f8[0] = &PTR__stringstream_00968290;
          local_3b4[0] = &PTR__stringstream_009682b8;
          local_3f0 = &PTR__stringstream_009682a4;
          std::stringbuf::stringbuf(asStack_3ec,0x18);
          poVar18 = std::operator<<((ostream *)&local_3f0,"Query time terrain: ");
          poVar18 = (ostream *)
                    std::ostream::operator<<(poVar18,*(double *)(iVar10 + 0x60) * 1000000.0);
          std::operator<<(poVar18," microseconds");
          std::stringstream::str();
          (**(code **)(*piVar12 + 0x10))(0,0x4067c00000000000,lVar7);
          std::string::~string(asStack_970);
          std::ios::ios((ios *)local_334);
          std::iostream::iostream((iostream *)local_378,(streambuf *)&PTR_PTR_0096832c);
          local_378[0] = &PTR__stringstream_00968290;
          local_334[0] = &PTR__stringstream_009682b8;
          local_370 = &PTR__stringstream_009682a4;
          std::stringbuf::stringbuf(asStack_36c,0x18);
          poVar18 = std::operator<<((ostream *)&local_370,"Query time objects: ");
          poVar18 = (ostream *)
                    std::ostream::operator<<(poVar18,*(double *)(iVar10 + 0x68) * 1000000.0);
          std::operator<<(poVar18," microseconds");
          std::stringstream::str();
          (**(code **)(*piVar12 + 0x10))(0,0x4069000000000000,lVar7);
          std::string::~string(asStack_964);
          local_378[0] = &PTR__stringstream_00968290;
          local_334[0] = &PTR__stringstream_009682b8;
          local_370 = &PTR__stringstream_009682a4;
          std::stringbuf::~stringbuf(asStack_36c);
          std::iostream::~iostream((iostream *)local_378);
          std::ios::~ios((ios *)local_334);
          local_3f8[0] = &PTR__stringstream_00968290;
          local_3b4[0] = &PTR__stringstream_009682b8;
          local_3f0 = &PTR__stringstream_009682a4;
          std::stringbuf::~stringbuf(asStack_3ec);
          std::iostream::~iostream((iostream *)local_3f8);
          std::ios::~ios((ios *)local_3b4);
        }
        if ((*(int *)(iVar10 + 0x34) != 0) &&
           (piVar13 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 0x38))(), piVar13 != (int *)0x0))
        {
          (**(code **)(*piVar13 + 0xc))(0);
          local_aa8 = local_818;
          puVar17 = *(undefined4 **)(iVar10 + 0x30);
          local_aa4 = local_814;
          local_aa0 = local_810;
          for (; puVar17 != (undefined4 *)(*(int *)(iVar10 + 0x30) + *(int *)(iVar10 + 0x34) * 4);
              puVar17 = puVar17 + 1) {
            piVar13 = (int *)*puVar17;
            puVar22 = (undefined4 *)(**(code **)(*piVar13 + 0x30))(piVar13);
            local_950 = puVar22[2];
            local_954 = puVar22[1];
            local_958 = *puVar22;
            (**(code **)(*piVar13 + 0x40))(piVar13);
            ref2::rend::CircleRenderer::draw
                      (*(undefined4 *)(iVar10 + 0x1c),local_aa8,local_aa4,local_aa0,local_958,
                       local_954,local_950);
          }
          dVar28 = 1.100000023841858;
          for (puVar17 = *(undefined4 **)(iVar10 + 0x3c);
              puVar17 != (undefined4 *)(*(int *)(iVar10 + 0x3c) + *(int *)(iVar10 + 0x40) * 4);
              puVar17 = puVar17 + 1) {
            piVar13 = (int *)*puVar17;
            puVar22 = (undefined4 *)(**(code **)(*piVar13 + 0x30))(piVar13);
            local_944 = puVar22[2];
            local_948 = puVar22[1];
            local_94c = *puVar22;
            dVar24 = (double)(**(code **)(*piVar13 + 0x40))(piVar13);
            ref2::rend::CircleRenderer::draw
                      ((double)(float)(dVar28 * dVar24),*(undefined4 *)(iVar10 + 0x1c),local_aa8,
                       local_aa4,local_aa0,local_94c,local_948,local_944);
          }
          if (*(char *)(iVar10 + 0x5c) == '\0') {
            std::ios::ios((ios *)local_134);
            std::iostream::iostream((iostream *)local_178,(streambuf *)&PTR_PTR_0096832c);
            local_178[0] = &PTR__stringstream_00968290;
            local_134[0] = &PTR__stringstream_009682b8;
            local_170 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_16c,0x18);
            std::operator<<((ostream *)&local_170,"No intersection");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406a400000000000,lVar7);
            std::string::~string(asStack_910);
            local_178[0] = &PTR__stringstream_00968290;
            local_134[0] = &PTR__stringstream_009682b8;
            local_170 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_16c);
            std::iostream::~iostream((iostream *)local_178);
            std::ios::~ios((ios *)local_134);
          }
          else {
            std::ios::ios((ios *)local_2b4);
            std::iostream::iostream((iostream *)local_2f8,(streambuf *)&PTR_PTR_0096832c);
            local_2f8[0] = &PTR__stringstream_00968290;
            local_2b4[0] = &PTR__stringstream_009682b8;
            local_2f0 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_2ec,0x18);
            uVar5 = (**(code **)(**(int **)(*(int *)(iVar10 + 0x48) + 0x4c) + 0x14))();
            uVar6 = (**(code **)(**(int **)(iVar10 + 0x48) + 0x28))();
            poVar18 = std::operator<<((ostream *)&local_2f0,"Intersected object: \'");
            poVar18 = std::operator<<(poVar18,uVar6);
            poVar18 = std::operator<<(poVar18,"\' of template \'");
            poVar18 = std::operator<<(poVar18,uVar5);
            std::operator<<(poVar18,"\'");
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406a400000000000,lVar7);
            std::string::~string(asStack_940);
            std::ios::ios((ios *)local_234);
            std::iostream::iostream((iostream *)local_278,(streambuf *)&PTR_PTR_0096832c);
            local_278[0] = &PTR__stringstream_00968290;
            local_234[0] = &PTR__stringstream_009682b8;
            local_270 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_26c,0x18);
            poVar18 = std::operator<<((ostream *)&local_270,"Intersection position: ");
            poVar11 = (ostream *)std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x4c));
            std::operator<<(poVar11,'/');
            poVar11 = (ostream *)std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x50));
            std::operator<<(poVar11,'/');
            std::ostream::operator<<(poVar18,*(float *)(iVar10 + 0x54));
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406b800000000000,lVar7);
            std::string::~string(asStack_934);
            std::ios::ios((ios *)local_1b4);
            std::iostream::iostream((iostream *)local_1f8,(streambuf *)&PTR_PTR_0096832c);
            local_1f8[0] = &PTR__stringstream_00968290;
            local_1b4[0] = &PTR__stringstream_009682b8;
            local_1f0 = &PTR__stringstream_009682a4;
            std::stringbuf::stringbuf(asStack_1ec,0x18);
            poVar18 = std::operator<<((ostream *)&local_1f0,"Intersection blinddata: ");
            std::ostream::operator<<(poVar18,*(int *)(iVar10 + 0x58));
            std::stringstream::str();
            (**(code **)(*piVar12 + 0x10))(0,0x406cc00000000000,lVar7);
            std::string::~string(asStack_928);
            puVar17 = (undefined4 *)(**(code **)(**(int **)(iVar10 + 0x48) + 0x30))();
            local_91c = *puVar17;
            local_918 = puVar17[1];
            local_914 = puVar17[2];
            dVar28 = (double)(**(code **)(**(int **)(iVar10 + 0x48) + 0x40))();
            ref2::rend::CircleRenderer::draw
                      ((double)(float)(dVar28 * 1.2000000476837158),*(undefined4 *)(iVar10 + 0x1c),
                       local_aa8,local_aa4,local_aa0,local_91c,local_918,local_914);
            ref2::rend::CircleRenderer::draw
                      (0x3fb99999a0000000,*(undefined4 *)(iVar10 + 0x1c),local_aa8,local_aa4,
                       local_aa0,*(undefined4 *)(iVar10 + 0x4c),*(undefined4 *)(iVar10 + 0x50),
                       *(undefined4 *)(iVar10 + 0x54));
            local_1f8[0] = &PTR__stringstream_00968290;
            local_1b4[0] = &PTR__stringstream_009682b8;
            local_1f0 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_1ec);
            std::iostream::~iostream((iostream *)local_1f8);
            std::ios::~ios((ios *)local_1b4);
            local_278[0] = &PTR__stringstream_00968290;
            local_234[0] = &PTR__stringstream_009682b8;
            local_270 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_26c);
            std::iostream::~iostream((iostream *)local_278);
            std::ios::~ios((ios *)local_234);
            local_2f8[0] = &PTR__stringstream_00968290;
            local_2b4[0] = &PTR__stringstream_009682b8;
            local_2f0 = &PTR__stringstream_009682a4;
            std::stringbuf::~stringbuf(asStack_2ec);
            std::iostream::~iostream((iostream *)local_2f8);
            std::ios::~ios((ios *)local_2b4);
          }
        }
        std::ios::ios((ios *)local_b4);
        std::iostream::iostream((iostream *)local_f8,(streambuf *)&PTR_PTR_0096832c);
        local_f8[0] = &PTR__stringstream_00968290;
        local_b4[0] = &PTR__stringstream_009682b8;
        local_f0 = &PTR__stringstream_009682a4;
        std::stringbuf::stringbuf(asStack_ec,0x18);
        if (*(char *)(iVar10 + 0x70) == '\0') {
          std::operator<<((ostream *)&local_f0,"Bot didn\'t sense the object");
        }
        else {
          std::operator<<((ostream *)&local_f0,"Bot sensed the object");
        }
        std::stringstream::str();
        (**(code **)(*piVar12 + 0x10))(0,0x406e000000000000,lVar7);
        std::string::~string(asStack_904);
        local_f8[0] = &PTR__stringstream_00968290;
        local_b4[0] = &PTR__stringstream_009682b8;
        local_f0 = &PTR__stringstream_009682a4;
        std::stringbuf::~stringbuf(asStack_ec);
        std::iostream::~iostream((iostream *)local_f8);
        std::ios::~ios((ios *)local_b4);
      }
    }
  }
  FUN_007a4510();
  return;
}


