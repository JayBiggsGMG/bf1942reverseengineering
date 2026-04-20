/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world22AnimatedBundleTemplate9buildSkinERSsS4_
 * Entry: 000c980c
 * Naming: semantic
 */


void __ZN4dice4ref25world22AnimatedBundleTemplate9buildSkinERSsS4_
               (int param_1,undefined8 param_2,byte *param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined2 *puVar3;
  AnimatedMeshTemplate *this;
  int iVar4;
  char cVar9;
  FILE *pFVar5;
  float *pfVar6;
  int iVar7;
  size_t sVar8;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint local_170;
  uint local_16c;
  uint local_168;
  ushort local_164;
  ushort local_162;
  undefined4 local_160;
  int local_15c;
  int local_158;
  uint local_154;
  undefined4 local_150;
  int local_14c [4];
  undefined4 local_13c;
  undefined4 local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  undefined1 local_d4;
  undefined2 local_d3;
  float local_d1;
  float local_cd;
  float local_c9;
  float local_c5;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  char acStack_80 [128];
  
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  this = (AnimatedMeshTemplate *)(**(code **)(*dice::ref2::geom::geometryTemplateManager + 0x14))();
  if (this == (AnimatedMeshTemplate *)0x0) {
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_158);
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0xc))();
    if (iVar4 == -0x78f359b0) {
      cVar9 = dice::ref2::geom::AnimatedMeshTemplate::getVertexData(this,(vector *)&local_158);
      if (cVar9 == '\0') {
        std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                  ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_158);
      }
      else {
        local_14c[0] = 0;
        local_14c[1] = 0;
        local_14c[2] = 0;
        if (local_154 != 0) {
          local_168 = local_168 & 0xffffff;
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::reallocate_copy
                    (local_14c,local_154,local_168);
        }
        uVar10 = 0;
        dVar18 = 1.0;
        dVar19 = 0.0;
        local_c0 = 1.0;
        iVar4 = 0;
        local_bc = 0.0;
        local_b8 = 0.0;
        local_b4 = 0.0;
        local_b0 = 0.0;
        local_ac = 1.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
        local_a0 = 0.0;
        local_9c = 0.0;
        local_98 = 1.0;
        local_94 = 0.0;
        local_90 = 0.0;
        local_8c = 0.0;
        local_88 = 0.0;
        local_84 = 1.0;
        while( true ) {
          if (local_154 <= uVar10) break;
          local_14c[3] = *(undefined4 *)(iVar4 + local_158);
          local_13c = *(undefined4 *)(local_158 + iVar4 + 4);
          local_138 = *(undefined4 *)(local_158 + iVar4 + 8);
          local_170 = local_170 & 0xffffff;
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                    (local_14c,local_14c + 3,local_170);
          uVar10 = uVar10 + 1;
          pfVar6 = (float *)(local_158 + iVar4);
          local_f4 = pfVar6[1];
          iVar4 = iVar4 + 0xc;
          local_f8 = *pfVar6;
          local_f0 = pfVar6[2];
          dVar15 = (double)(float)(dVar19 * (double)local_f4);
          dVar16 = (double)local_f8;
          dVar17 = (double)local_f0;
          *pfVar6 = (float)(dVar19 + (double)(float)(dVar19 * dVar17 +
                                                    (double)(float)(dVar18 * dVar16 + dVar15)));
          pfVar6[1] = (float)(dVar19 + (double)(float)(dVar19 * dVar17 +
                                                      (double)(float)(dVar19 * dVar16 +
                                                                     (double)(float)(dVar18 * (
                                                  double)local_f4))));
          pfVar6[2] = (float)(dVar19 + (double)(float)(dVar18 * dVar17 +
                                                      (double)(float)(dVar19 * dVar16 + dVar15)));
        }
        if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
          param_3 = param_3 + 1;
        }
        else {
          param_3 = *(byte **)(param_3 + 8);
        }
        pFVar5 = _fopen((char *)param_3,"wb");
        if (pFVar5 == (FILE *)0x0) {
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)local_14c);
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_158)
          ;
        }
        else {
          local_160 = 1;
          _fwrite_swap_int(&local_160,4,1,pFVar5);
          local_134 = 0;
          local_130 = 0;
          iVar4 = 0;
          dVar18 = 1.0;
          local_12c = 0;
          for (uVar10 = 0; uVar10 < local_154; uVar10 = uVar10 + 1) {
            iVar14 = 0;
            for (uVar11 = 0; uVar11 < *(uint *)(param_1 + 0x1b0); uVar11 = uVar11 + 1) {
              dice::ref2::world::BundleTemplate::getPosition((int)&local_128);
              local_e8 = local_124 - *(float *)(local_158 + iVar4 + 4);
              local_ec = local_128 - *(float *)(iVar4 + local_158);
              local_e4 = local_120 - *(float *)(local_158 + iVar4 + 8);
              dVar19 = (double)_sqrt((double)(local_e4 * local_e4 +
                                             local_ec * local_ec + local_e8 * local_e8));
              if ((float)dVar19 < *(float *)(param_1 + 0x1b8)) {
                pfVar6 = (float *)(local_14c[0] + iVar4);
                local_d4 = 1;
                local_11c = *(undefined4 *)(iVar4 + local_14c[0]);
                local_118 = pfVar6[1];
                local_114 = pfVar6[2];
                local_d3 = (undefined2)uVar11;
                local_d1 = (float)dVar18;
                iVar14 = *(int *)(param_1 + 0x1ac) + iVar14;
                if (local_118 <= local_124 - *(float *)(iVar14 + 0x18)) {
                  local_100 = pfVar6[1] - local_124;
                  local_fc = pfVar6[2] - local_120;
                  local_c9 = local_100 + *(float *)(iVar14 + 0xc);
                  local_104 = *pfVar6 - local_128;
                  local_c5 = local_fc + *(float *)(iVar14 + 0x10);
                  local_cd = local_104 + *(float *)(iVar14 + 8);
                }
                else {
                  local_10c = pfVar6[1] - local_124;
                  local_108 = pfVar6[2] - local_120;
                  local_c9 = local_10c - *(float *)(iVar14 + 0xc);
                  local_110 = *pfVar6 - local_128;
                  local_c5 = local_108 - *(float *)(iVar14 + 0x10);
                  local_cd = local_110 - *(float *)(iVar14 + 8);
                }
                local_16c = local_16c & 0xffffff;
                local_e0 = local_11c;
                local_dc = local_118;
                local_d8 = local_114;
                std::
                __vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
                ::push_back(&local_134,&local_e0,local_16c);
                break;
              }
              iVar14 = iVar14 + 0x20;
            }
            iVar4 = iVar4 + 0xc;
          }
          local_15c = local_130;
          _fwrite_swap_int(&local_15c,4,1,pFVar5);
          iVar4 = 0;
          for (iVar14 = 0; iVar14 < local_15c; iVar14 = iVar14 + 1) {
            iVar13 = iVar4 - iVar14;
            iVar7 = 3;
            puVar2 = (uint *)(local_134 + iVar13 + 0xc);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar2 = puVar2 + -1;
              if (bVar1) break;
              uVar10 = *puVar2;
              *puVar2 = uVar10 << 0x18 | (uVar10 & 0xff00) << 8 | uVar10 >> 8 & 0xff00 |
                        uVar10 >> 0x18;
            }
            puVar3 = (undefined2 *)(local_134 + iVar13 + 0xd);
            iVar7 = 4;
            *puVar3 = CONCAT11(*(undefined1 *)(local_134 + iVar13 + 0xe),*(undefined1 *)puVar3);
            puVar2 = (uint *)(local_134 + iVar13 + 0x1f);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar2 = puVar2 + -1;
              if (bVar1) break;
              uVar10 = *puVar2;
              *puVar2 = uVar10 << 0x18 | (uVar10 & 0xff00) << 8 | uVar10 >> 8 & 0xff00 |
                        uVar10 >> 0x18;
            }
            _fwrite((void *)(local_134 + iVar13),0xc,1,pFVar5);
            _fwrite((void *)(local_134 + iVar13 + 0xc),1,1,pFVar5);
            _fwrite((void *)(local_134 + iVar13 + 0xd),0x12,1,pFVar5);
            iVar7 = 3;
            puVar2 = (uint *)(local_134 + iVar13 + 0xc);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar2 = puVar2 + -1;
              if (bVar1) break;
              uVar10 = *puVar2;
              *puVar2 = uVar10 << 0x18 | (uVar10 & 0xff00) << 8 | uVar10 >> 8 & 0xff00 |
                        uVar10 >> 0x18;
            }
            puVar3 = (undefined2 *)(local_134 + iVar13 + 0xd);
            iVar7 = 4;
            *puVar3 = CONCAT11(*(undefined1 *)(local_134 + iVar13 + 0xe),*(undefined1 *)puVar3);
            puVar2 = (uint *)(local_134 + iVar13 + 0x1f);
            while( true ) {
              bVar1 = iVar7 == 0;
              iVar7 = iVar7 + -1;
              puVar2 = puVar2 + -1;
              if (bVar1) break;
              uVar10 = *puVar2;
              *puVar2 = uVar10 << 0x18 | (uVar10 & 0xff00) << 8 | uVar10 >> 8 & 0xff00 |
                        uVar10 >> 0x18;
            }
            iVar4 = iVar4 + 0x20;
          }
          local_164 = (ushort)*(undefined4 *)(param_1 + 0x1b0);
          _fwrite_swap_ushort(&local_164,2,1,pFVar5);
          for (lVar12 = 0; (int)lVar12 < (int)(uint)local_164; lVar12 = lVar12 + 1) {
            _sprintf(acStack_80,"bone%d",lVar12);
            sVar8 = _strlen(acStack_80);
            local_162 = (short)sVar8 + 1;
            _fwrite_swap_ushort(&local_162,2,1,pFVar5);
            _fwrite(acStack_80,(uint)local_162,1,pFVar5);
          }
          _fclose(pFVar5);
          std::
          __vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
          ::~__vec_deleter((__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
                            *)&local_134);
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)local_14c);
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_158)
          ;
        }
      }
    }
    else {
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_158);
    }
  }
  return;
}


