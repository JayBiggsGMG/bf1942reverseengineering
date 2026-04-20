// Original: fillHwSkinnedBlock
// Cleaned: fillHwSkinnedBlock
// Address: 0x08384F70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::AnimatedMeshTemplate::fillHwSkinnedBlock(dice::ref2::geom::VertexShader2BoneVertex*,
   dice::ref2::geom::AnimatedMeshBlock&, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > const&, unsigned int&, unsigned int, unsigned int,
   dice::ref2::LocalBoundingBox&) */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::fillHwSkinnedBlock
          (AnimatedMeshTemplate *this,VertexShader2BoneVertex *param_1,AnimatedMeshBlock *param_2,
          vector *param_3,uint *param_4,uint param_5,uint param_6,LocalBoundingBox *param_7)

{
  int *piVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  AnimatedMeshBlock *pAVar9;
  char cVar10;
  uint uVar11;
  VertexHashTable *pVVar12;
  int iVar13;
  ostream *poVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  VertexShader2BoneVertex *pVVar18;
  uint uVar19;
  float *pfVar20;
  VertexHashTable *pVVar21;
  float fVar22;
  float *pfVar23;
  undefined1 *puVar24;
  allocator *paVar25;
  int local_c1a0;
  int local_c19c;
  int local_c198;
  int local_c194;
  uint local_c184;
  float *local_c174;
  int local_c170;
  float local_c16c;
  float *local_c168;
  float local_c164;
  VertexHashTable local_c15c [4];
  int local_c158 [12287];
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar11 = (**(code **)(**(int **)(param_2 + 8) + 0x28))(*(int **)(param_2 + 8));
  local_c170 = 0;
  cVar10 = (**(code **)(**(int **)(param_2 + 0x68) + 0xc))(*(int **)(param_2 + 0x68),&param_1,0,0);
  if ((cVar10 != '\0') &&
     (cVar10 = (**(code **)(**(int **)(param_2 + 8) + 0xc))(*(int **)(param_2 + 8),&local_c170,0,0),
     cVar10 != '\0')) {
    pVVar12 = local_c15c;
    iVar16 = 0xfff;
    do {
      iVar16 = iVar16 + -1;
      *(undefined4 *)pVVar12 = 0;
      *(undefined4 *)(pVVar12 + 4) = 0;
      *(undefined4 *)(pVVar12 + 8) = 0;
      pVVar12 = pVVar12 + 0xc;
    } while (iVar16 != -1);
    fVar22 = 0.0;
    pfVar23 = (float *)0x0;
    pfVar20 = *(float **)(param_3 + 4);
    for (local_c174 = *(float **)param_3; local_c174 != pfVar20; local_c174 = local_c174 + 6) {
      local_158 = *local_c174;
      uVar17 = (int)ROUND(*local_c174 * _DAT_0866d614) + (int)ROUND(local_c174[1] * _DAT_0866d614) +
               (int)ROUND(local_c174[2] * _DAT_0866d614) & 0xfff;
      local_154 = local_c174[1];
      local_150 = local_c174[2];
      pfVar5 = (float *)local_c158[uVar17 * 3];
      local_15c = fVar22;
      if (pfVar5 == (float *)local_c158[uVar17 * 3 + 1]) {
        std::
        vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
        ::_M_insert_aux((vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                         *)(local_c15c + uVar17 * 0xc),pfVar5,&local_15c,pfVar5);
        pfVar20 = *(float **)(param_3 + 4);
      }
      else {
        iVar16 = 0;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = fVar22;
          pfVar5[1] = local_158;
          pfVar5[2] = local_154;
          pfVar5[3] = local_150;
          iVar16 = local_c158[uVar17 * 3];
          pfVar20 = *(float **)(param_3 + 4);
        }
        local_c158[uVar17 * 3] = iVar16 + 0x10;
      }
      fVar22 = (float)((int)fVar22 + 1);
    }
    local_c184 = 0;
    if (uVar11 != 0) {
      local_c19c = 0;
      local_c1a0 = 0;
      do {
        iVar16 = VertexHashTable::findIndex(local_c15c,(Vec3 *)(local_c19c + local_c170),0.0001);
        if (iVar16 == -1) {
          *(undefined4 *)(param_1 + local_c1a0 + 0xc) = 0x3f800000;
          *(undefined4 *)(param_1 + local_c1a0 + 0x10) = 0;
          *(undefined4 *)(param_1 + local_c1a0 + 0x14) = 0;
          uVar17 = 0;
          *(undefined4 *)(param_1 + local_c1a0 + 0x24) = 0;
          if (param_6 != 0) {
            pVVar18 = param_1 + local_c184 * 0x40;
            do {
              *(undefined4 *)(pVVar18 + 0x28) = 0;
              uVar17 = uVar17 + 1;
              *(undefined4 *)(pVVar18 + 0x2c) = 0;
              *(undefined4 *)(pVVar18 + 0x30) = 0;
              pVVar18 = pVVar18 + 0xc;
            } while (uVar17 < param_6);
          }
          pVVar18 = param_1 + local_c1a0;
          pfVar23 = (float *)(local_c19c + local_c170);
          *(float *)(pVVar18 + 0x28) = *(float *)(local_c170 + local_c19c);
          *(float *)(pVVar18 + 0x2c) = *(float *)(local_c170 + 4 + local_c19c);
          *(float *)(pVVar18 + 0x30) = *(float *)(local_c170 + 8 + local_c19c);
          *(float *)pVVar18 = pfVar23[6];
          *(float *)(pVVar18 + 4) = pfVar23[7];
          fVar22 = pfVar23[3];
          fVar3 = pfVar23[4];
          fVar4 = pfVar23[5];
          fVar8 = (float)rotateToRef2Axis._0_4_ * fVar22 + (float)rotateToRef2Axis._16_4_ * fVar3 +
                  (float)rotateToRef2Axis._32_4_ * fVar4;
          fVar7 = (float)rotateToRef2Axis._4_4_ * fVar22 + (float)rotateToRef2Axis._20_4_ * fVar3 +
                  (float)rotateToRef2Axis._36_4_ * fVar4;
          fVar22 = fVar22 * (float)rotateToRef2Axis._8_4_ + fVar3 * (float)rotateToRef2Axis._24_4_ +
                   fVar4 * (float)rotateToRef2Axis._40_4_;
          local_c16c = (float)rotate90aroundX._0_4_ * fVar8 + (float)rotate90aroundX._16_4_ * fVar7
                       + (float)rotate90aroundX._32_4_ * fVar22;
          local_c168 = (float *)((float)rotate90aroundX._4_4_ * fVar8 +
                                 (float)rotate90aroundX._20_4_ * fVar7 +
                                (float)rotate90aroundX._36_4_ * fVar22);
          local_c164 = fVar8 * (float)rotate90aroundX._8_4_ + fVar7 * (float)rotate90aroundX._24_4_
                       + fVar22 * (float)rotate90aroundX._40_4_;
          *(float *)(pVVar18 + 0x18) = local_c16c;
          *(float **)(pVVar18 + 0x1c) = local_c168;
          *(float *)(pVVar18 + 0x20) = local_c164;
          fVar22 = *pfVar23;
          fVar3 = *(float *)(local_c170 + 4 + local_c19c);
          fVar4 = *(float *)(local_c170 + 8 + local_c19c);
          local_14c = (float)rotateToRef2Axis._0_4_ * fVar22 +
                      (float)rotateToRef2Axis._16_4_ * fVar3 +
                      (float)rotateToRef2Axis._32_4_ * fVar4;
          local_148 = (float)rotateToRef2Axis._4_4_ * fVar22 +
                      (float)rotateToRef2Axis._20_4_ * fVar3 +
                      (float)rotateToRef2Axis._36_4_ * fVar4;
          local_144 = fVar22 * (float)rotateToRef2Axis._8_4_ +
                      fVar3 * (float)rotateToRef2Axis._24_4_ +
                      fVar4 * (float)rotateToRef2Axis._40_4_;
          local_15c = (float)rotate90aroundX._0_4_ * local_14c +
                      (float)rotate90aroundX._16_4_ * local_148 +
                      (float)rotate90aroundX._32_4_ * local_144;
          local_158 = (float)rotate90aroundX._4_4_ * local_14c +
                      (float)rotate90aroundX._20_4_ * local_148 +
                      (float)rotate90aroundX._36_4_ * local_144;
          local_154 = local_14c * (float)rotate90aroundX._8_4_ +
                      local_148 * (float)rotate90aroundX._24_4_ +
                      local_144 * (float)rotate90aroundX._40_4_;
        }
        else {
          iVar16 = iVar16 * 0x18 + *(int *)param_3;
          uVar17 = 0;
          *param_4 = *param_4 + 1;
          *(undefined4 *)(param_1 + local_c1a0 + 0xc) = 0;
          *(undefined4 *)(param_1 + local_c1a0 + 0x10) = 0;
          *(undefined4 *)(param_1 + local_c1a0 + 0x14) = 0;
          *(undefined4 *)(param_1 + local_c1a0 + 0x24) = 0;
          if (param_6 != 0) {
            pVVar18 = param_1 + local_c184 * 0x40;
            do {
              *(undefined4 *)(pVVar18 + 0x28) = 0;
              uVar17 = uVar17 + 1;
              *(undefined4 *)(pVVar18 + 0x2c) = 0;
              *(undefined4 *)(pVVar18 + 0x30) = 0;
              pVVar18 = pVVar18 + 0xc;
            } while (uVar17 < param_6);
          }
          local_15c = 0.0;
          local_158 = 0.0;
          local_154 = 0.0;
          local_c194 = 0;
          local_c198 = 0;
          for (uVar17 = 0;
              (iVar13 = *(int *)(iVar16 + 0xc),
              uVar17 < (uint)((*(int *)(iVar16 + 0x10) - iVar13 >> 1) * 0x38e38e39) &&
              (uVar17 < param_6)); uVar17 = uVar17 + 1) {
            puVar2 = (ushort *)(local_c198 + iVar13);
            iVar13 = local_c194 + local_c1a0;
            *(undefined4 *)(param_1 + iVar13 + 0x28) = *(undefined4 *)(puVar2 + 3);
            *(undefined4 *)(param_1 + iVar13 + 0x2c) = *(undefined4 *)(puVar2 + 5);
            *(undefined4 *)(param_1 + iVar13 + 0x30) = *(undefined4 *)(puVar2 + 7);
            if (*(int *)(*(int *)(this + 0x1dc) + 0x2c) == 1) {
              iVar13 = *g_skeleton + (uint)*puVar2 * 0xe8;
              fVar22 = *(float *)(puVar2 + 3);
              fVar3 = *(float *)(puVar2 + 5);
              fVar4 = *(float *)(puVar2 + 7);
              local_14c = *(float *)(iVar13 + 0x48) * fVar22 + *(float *)(iVar13 + 0x58) * fVar3 +
                          *(float *)(iVar13 + 0x68) * fVar4 + *(float *)(iVar13 + 0x78);
              local_148 = *(float *)(iVar13 + 0x4c) * fVar22 + *(float *)(iVar13 + 0x5c) * fVar3 +
                          *(float *)(iVar13 + 0x6c) * fVar4 + *(float *)(iVar13 + 0x7c);
              local_144 = fVar22 * *(float *)(iVar13 + 0x50) + fVar3 * *(float *)(iVar13 + 0x60) +
                          fVar4 * *(float *)(iVar13 + 0x70) + *(float *)(iVar13 + 0x80);
              local_134 = *(float *)(puVar2 + 1);
              local_13c = local_14c * local_134;
              local_138 = local_148 * local_134;
              local_134 = local_134 * local_144;
              local_15c = local_13c + local_15c;
              local_158 = local_138 + local_158;
              local_154 = local_134 + local_154;
            }
            if (uVar17 < 3) {
              *(undefined4 *)(param_1 + uVar17 * 4 + local_c1a0 + 0xc) = *(undefined4 *)(puVar2 + 1)
              ;
            }
            uVar15 = 0;
            uVar19 = *(uint *)(this + param_5 * 4 + 0x648);
            if (uVar19 != 0) {
              do {
                if (*(uint *)(this + (param_5 * 0x1c + uVar15) * 4 + 0x1e8) == (uint)*puVar2) break;
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar19);
            }
            if (uVar15 == uVar19) {
              *(uint *)(this + uVar15 * 4 + param_5 * 0x70 + 0x1e8) = (uint)*puVar2;
              *(uint *)(this + param_5 * 4 + 0x648) = uVar15 + 1;
            }
            uVar19 = uVar15 * 3 + 3 << ((char)uVar17 * '\b' & 0x1fU);
            *(uint *)(param_1 + local_c1a0 + 0x24) = *(uint *)(param_1 + local_c1a0 + 0x24) | uVar19
            ;
            if (0x1c < *(uint *)(this + param_5 * 4 + 0x648)) {
              std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
              paVar25 = local_11c;
              puVar24 = &DAT_08663f96;
              std::string::string((string *)local_12c,"",paVar25);
              Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)&local_14c,puVar24,paVar25,
                           uVar19);
              poVar14 = std::operator<<(local_fc,"lod = ");
              poVar14 = (ostream *)std::ostream::operator<<(poVar14,param_5);
              poVar14 = std::operator<<(poVar14," :");
              poVar14 = (ostream *)std::ostream::operator<<(poVar14,this + 0x648);
              poVar14 = std::operator<<(poVar14," is not supported in vertex shader! max is = ");
              if (((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 0x40) == 0) &&
                 ((*(uint *)(poVar14 + *(int *)(*(int *)poVar14 + -0xc) + 0xc) & 8) == 0)) {
                std::ostream::operator<<(poVar14,0x1c);
              }
              else {
                std::ostream::operator<<(poVar14,0x1c);
              }
              Debug::~Debug(local_10c);
              LOCK();
              piVar1 = (int *)(local_12c[0] + -4);
              iVar13 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar13 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
              }
              LOCK();
              piVar1 = (int *)((int)local_14c + -4);
              iVar13 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar13 < 1) {
                std::string::_Rep::_M_destroy((allocator *)((int)local_14c + -0xc));
              }
            }
            local_c194 = local_c194 + 0xc;
            local_c198 = local_c198 + 0x12;
          }
          pfVar20 = (float *)(local_c19c + local_c170);
          local_c16c = pfVar20[3];
          pfVar23 = (float *)pfVar20[4];
          local_c164 = pfVar20[5];
          if (*(int *)(*(int *)(this + 0x1dc) + 0x2c) == 1) {
            local_14c = (float)rotateToRef2Axis._0_4_ * local_c16c +
                        (float)rotateToRef2Axis._16_4_ * (float)pfVar23 +
                        (float)rotateToRef2Axis._32_4_ * local_c164;
            local_148 = (float)rotateToRef2Axis._4_4_ * local_c16c +
                        (float)rotateToRef2Axis._20_4_ * (float)pfVar23 +
                        (float)rotateToRef2Axis._36_4_ * local_c164;
            local_144 = local_c16c * (float)rotateToRef2Axis._8_4_ +
                        (float)pfVar23 * (float)rotateToRef2Axis._24_4_ +
                        local_c164 * (float)rotateToRef2Axis._40_4_;
            local_c16c = (float)rotate90aroundX._0_4_ * local_14c +
                         (float)rotate90aroundX._16_4_ * local_148 +
                         (float)rotate90aroundX._32_4_ * local_144;
            local_c168 = (float *)((float)rotate90aroundX._4_4_ * local_14c +
                                   (float)rotate90aroundX._20_4_ * local_148 +
                                  (float)rotate90aroundX._36_4_ * local_144);
            local_c164 = local_14c * (float)rotate90aroundX._8_4_ +
                         local_148 * (float)rotate90aroundX._24_4_ +
                         local_144 * (float)rotate90aroundX._40_4_;
          }
          else {
            local_15c = *pfVar20;
            local_158 = *(float *)(local_c170 + 4 + local_c19c);
            local_154 = *(float *)(local_c170 + 8 + local_c19c);
            local_c168 = pfVar23;
          }
          pVVar18 = param_1 + local_c1a0;
          *(float *)(pVVar18 + 0x18) = local_c16c;
          *(float **)(pVVar18 + 0x1c) = local_c168;
          *(float *)(pVVar18 + 0x20) = local_c164;
          *(undefined4 *)pVVar18 = *(undefined4 *)(local_c19c + local_c170 + 0x18);
          *(undefined4 *)(pVVar18 + 4) = *(undefined4 *)(local_c19c + local_c170 + 0x1c);
        }
        LocalBoundingBox::expand(param_7,(Vec3 *)&local_15c);
        local_c19c = local_c19c + 0x20;
        local_c1a0 = local_c1a0 + 0x40;
        local_c184 = local_c184 + 1;
      } while (local_c184 < uVar11);
    }
    (**(code **)(**(int **)(param_2 + 8) + 0x10))(*(int **)(param_2 + 8),1,pfVar23,pfVar23);
    (**(code **)(**(int **)(param_2 + 0x68) + 0x10))(*(int **)(param_2 + 0x68),1);
    pAVar9 = param_2;
    piVar1 = *(int **)(param_2 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(pAVar9 + 8) = 0;
    }
    pAVar9 = param_2;
    puVar6 = *(undefined4 **)(param_2 + 0x68);
    *(undefined4 **)(param_2 + 8) = puVar6;
    (**(code **)*puVar6)(puVar6);
    piVar1 = *(int **)(pAVar9 + 0x68);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(pAVar9 + 0x68) = 0;
    }
    pVVar12 = (VertexHashTable *)&local_15c;
    while (local_c15c != pVVar12) {
      pVVar21 = pVVar12 + -0xc;
      for (fVar22 = *(float *)pVVar21; fVar22 != *(float *)(pVVar12 + -8);
          fVar22 = (float)((int)fVar22 + 0x10)) {
      }
      std::
      __simple_alloc<dice::ref2::geom::VertexHashTable::ComboVtx,std::__default_alloc_template<true,0>>
      ::deallocate(*(ComboVtx **)pVVar21,
                   (int)*(float *)(pVVar12 + -4) - (int)*(ComboVtx **)pVVar21 >> 4);
      pVVar12 = pVVar21;
    }
  }
  return;
}

